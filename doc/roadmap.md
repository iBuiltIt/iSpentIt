# iSpentIt roadmap

1.0.9 is closed. The proposed next release is **1.0.10**. Work is on hold
until the owner gives an explicit **Go**. The owner’s first priority is the
post-import summary. The remaining items are recommendations in priority order.

## First priority — Post-import summary

After importing a statement, users should be able to see what changed,
inspect automatic decisions and find anything that still needs attention
before accepting transactions.

> **Import complete — Chequing**
>
> 124 transactions imported\
> 18 already present\
> **6 automatically merged** · View matches\
> **3 transfers linked** · View transfers\
> **2 need your attention** · Review

**View matches** shows both original transactions side by side, including
dates, payees, amounts and currencies. Identify which transaction was kept
and explain why the pair matched.

**View transfers** shows both accounts and the postings or splits that were
linked. Count each transfer once, even when both accounts were imported.

From either list, offer **Show in ledger** and the existing **Unmerge**
action where eligible. **Review** leads to the unresolved questions from
this import. Opening or dismissing the summary leaves acceptance unchanged.

### First design step

Walk through a synthetic statement and reconcile every count to the rows,
pairs or questions it represents. Agree on what “imported” includes and how
to show multiple destination accounts. Keep previously recognized transactions
distinct from automatic merges. Make clear where counts overlap so users can
tell how many postings were added.

Check a duplicate-only reimport, repeated equal purchases, an older unrelated
Review question, automatic matching switched off and a cancelled matching
step after the import was saved. Show only confirmed results. If the import
was saved but matching was cancelled, explain what remains to review.

Preserve the existing [recognition policy](import-and-review.md#matching),
[automatic Merge and Link rules](review-sheet.md#automatic-one-to-one-review),
file-wide acceptance and [import Undo](import-undo.md).

## Remaining 1.0.10 candidates

1. **Protect bulk edits.** Show how many selected transactions a search hides.
   Let users apply the edit to visible selections or the whole selection.
   Include the account count in report ledgers.
2. **Protect staged Review decisions.** Ask for reconfirmation if an inspected
   duplicate changes. Explain ineligible pairs before a batch merge.
3. **Make destructive actions explicit.** Give clearing payees its own action.
   Name affected accounts and categories, show the transaction count for
   Discard and explain when an action cannot be undone.
4. **Explain rules.** Warn about catch-all rules and category archives that
   affect enabled rules. Show the field and text that actually matched in Preview.
5. **Explain report scope.** Show included and excluded accounts and categories,
   including Uncategorized, in saved reports and exported PDFs.
6. **Improve responsiveness and wording.** Measure and reduce repeated row
   lookups for large selections. Limit Merge and Link shortcuts to the focused
   ledger. Replace internal split labels and fix singular counts in Rules.

## Verification and release planning

- Check Undo, stale selections and financial totals for each affected workflow.
  Investigate the reported Rules accessibility crash and carry forward the
  [native verification gaps](status.md#verification-boundaries).
- Record user-visible changes in the [manual backlog](manual-update-backlog.md)
  as they land. Plan an owner-approved Help refresh for both editions.
- Aim to keep database version 2 and coordinate GitHub and Microsoft Store
  availability under the [release process](releasing.md).

Defer new financial features, format changes, additional import formats,
broader transfer matching, report comparison enhancements, a major redesign
and the tutorial video series. See the [current product scope](status.md#product-scope).
