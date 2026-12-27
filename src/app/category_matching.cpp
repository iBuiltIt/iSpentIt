#include <ispentit/import_repository.hpp>
#include <ispentit/rule_regex.hpp>
namespace ispentit::app {
const std::vector<std::string>& starter_category_names() {
    static const std::vector<std::string> names{
        "Alcohol & Bars",
        "Amazon",
        "ATM & Cash Advance",
        "Auto: Fuel",
        "Auto: Insurance",
        "Auto: Maintenance & Repairs",
        "Auto: Other",
        "Auto: Parking & Tolls",
        "Child Expenses",
        "Childcare",
        "Clothing & Shoes",
        "Debt & Loan Payments",
        "Dining & Restaurants",
        "Education",
        "Electronics & Devices",
        "Entertainment",
        "Fast Food & Coffee",
        "Fees, Interest & Bank Charges",
        "Gifts & Donations",
        "Groceries",
        "Gym & Fitness",
        "Hobbies & Recreation",
        "Home: Furniture & Appliances",
        "Home: HOA, Strata & Fees",
        "Home: Household",
        "Home: Insurance",
        "Home: Maintenance & Repairs",
        "Home: Mortgage",
        "Home: Rent",
        "Medical: Dental",
        "Medical: Doctor & Hospital",
        "Medical: Insurance",
        "Medical: Other",
        "Medical: Pharmacy",
        "Medical: Vision",
        "Misc Expenses",
        "Personal Care",
        "Pets",
        "Professional Services",
        "Savings & Transfers",
        "Subscriptions & Memberships",
        "Taxes: Income",
        "Taxes: Property & Housing",
        "Transport: Other",
        "Transport: Public Transit",
        "Transport: Rideshare & Taxi",
        "Travel: Flights",
        "Travel: Lodging",
        "Travel: Other",
        "Utils: Electricity",
        "Utils: Gas & Heating",
        "Utils: Internet",
        "Utils: Phone & Mobile",
        "Utils: TV, Streaming & Subscriptions",
        "Utils: Water, Sewer & Garbage",
        "Income: Business / Self-Employment",
        "Income: Investment & Interest",
        "Income: Other",
        "Income: Pension & Retirement",
        "Income: Salary & Wages"
    };
    return names;
}
void check_starter_account_name(std::string_view account) {
    for(const auto& category:starter_category_names())
        if(account_name_matches(account,category))
            throw std::invalid_argument("That account name matches a default category. Choose another account name or uncheck Use default categories.");
}

bool account_name_matches(std::string_view name,std::string_view selected) {
    std::string pattern="\\A";
    for(char c:selected){if(std::string_view(R"(\.^$|()[]{}*+?)").find(c)!=std::string_view::npos)pattern+='\\';pattern+=c;}
    pattern+="\\z";
    return rules::Pattern(pattern).match(name).has_value();
}
bool category_name_matches(std::string_view name,std::string_view selected,bool include_children) {
    const auto canonical=canonical_category_name(selected);
    std::string pattern="\\A";
    for(char c:canonical){if(std::string_view(R"(\.^$|()[]{}*+?)").find(c)!=std::string_view::npos)pattern+='\\';pattern+=c;}
    pattern+=include_children && canonical.find(':')==canonical.npos?"(?:\\z|: )":"\\z";
    return rules::Pattern(pattern).match(canonical_category_name(name)).has_value();
}
bool ImportRepository::restore_imported_category(Allocation& part,const CategoryCatalog& catalog) const {
    part.category_owner=FieldOwnership::manual;
    part.category_rule.reset();
    part.category_binding.reset();
    if(part.category.empty() || qif::transfer_destination(part.category))return true;
    if(resolve_account_name(part.category))return false;
    try {validate_category_name(part.category);}
    catch(const std::invalid_argument&){return false;}
    for(const auto& c:catalog.categories) {
        if(c.deleted || c.archived || c.kind!=CategoryKind::leaf || !category_name_matches(c.name,part.category))continue;
        part.category=c.name;
        part.category_binding=CategoryBinding{c.identity,catalog.revision};
        return true;
    }
    return false;
}
}
