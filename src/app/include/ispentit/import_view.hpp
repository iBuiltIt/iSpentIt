#pragma once
#include <ispentit/import_repository.hpp>
#include <ispentit/amount_format.hpp>
#include <ispentit/ledger_search.hpp>
namespace ispentit::app {
struct LedgerView {
    // Only account ledgers include an opening at sequence zero. Reports
    // leave balance and aggregate fields at zero across distinct accounts.
    std::vector<LedgerRow> rows;
    std::vector<Money> balances; // keyed by rows, independent of display order/filter
    std::vector<std::size_t> order;
    Money withdrawals; // signed negative; formatting can display magnitude without negating INT64_MIN
    Money deposits;
    Money ending;
};
std::string decimal(const Money&);
LedgerView ledger_view(const Account&,std::vector<LedgerRow>,std::string_view literal,int sort_column,bool descending);
using SourceLookup = std::function<std::optional<std::string_view>(const imports::Occurrence&)>;
// A report has Account and In report columns, but no opening or running balance.
struct ReportSearchFields {std::string account,included,plain_included;};
using ReportLookup = std::function<ReportSearchFields(const imports::Occurrence&)>;
LedgerView search_ledger(const Account&,std::vector<LedgerRow>,LedgerSearch&,int sort_column,bool descending,
                         const SourceLookup& source = {}, const std::function<bool()>& cancelled = {},
                         const AmountFormat& format = {}, const ReportLookup& report = {});
} // namespace ispentit::app
