# Manual update backlog

Manual work through MAN-122 is complete. The next entry is MAN-134.

Owner direction: accumulate the next manual changes here while application work
continues, then update and verify the manual in a later owner-authorized pass.
Logging an item does not authorize editing `manual/` or recapturing pictures.

## How to maintain this log

- After a user-visible change, add an entry with its date, the contract, the
  affected chapters and pictures, and the specific work remaining.
- Distinguish text already updated from outstanding text, screenshots, captions,
  examples, and cross-references. Merge overlapping work so pictures are
  recaptured once against the final UI.
- Keep stable entry IDs. The next entry is MAN-134. Remove an entry from this
  log once the affected content and pictures are in bundled Help.
- Follow [Help contract](help.md). Use synthetic examples.
  Preserve topic and section identifiers. Never use private records.

## Open items

### MAN-123 — Mac update checks (2026-12-19)

In [Check for updates](../manual/backup-recovery.md#check-for-updates),
explain the difference between a rejected update and a check that could
not finish. Follow the [update contract](updates.md). The manual now
covers the manual install for 1.0.7 on all platforms and shows the renamed
app in Settings.

### MAN-124 — Move a rule to a position (2026-12-22)

Update [Use rules](../manual/rules.md#transaction-and-split-rules) to cover
the [Rules list](rules.md#workspace) total, numbering during search and
**Move…** alongside **Up** and **Down**. Show how to move a new rule to
position 3, preview it and save it. Refresh `rules-editor.png` and check
`rules-preview.png` and `rules-leave.png` for visible list changes. Review
captions and alt text with the new pictures. Text and pictures are pending.

### MAN-125 — Microsoft Store updates (2026-12-22)

In [Check for updates](../manual/backup-recovery.md#check-for-updates),
explain that the [Store build](microsoft-store.md) updates through Microsoft
Store and omits the GitHub update controls. Review the caption and alt text
for `settings.png` with MAN-123 so readers know which build it shows.
Text and picture review are pending.

### MAN-126 — First use and privacy (2026-12-22)

In [Create or open your file](../manual/create-open-file.md), explain
[Store first use](microsoft-store.md#first-use-and-privacy), including
how to read the policy, agree or quit before opening a file. Mention
**About → Privacy policy…** on every platform. Review the welcome picture
and caption for context and decide whether to add a Store-only picture.
Text and picture review are pending.

### MAN-127 — Platform notices and source (2026-12-22)

In [Backup and recovery](../manual/backup-recovery.md), mention **Source and
rebuilding** in **About → Third-party software…**. Explain that the list
depends on the installation. Review the About picture and caption against
the final [offline notices](licensing.md#packaging). Text and picture review
are pending.

### MAN-128 — Confirmation button widths (2026-12-22)

Review `accept-quit.png` and its alt text in
[Accept transactions](../manual/accept-transactions.md#leave-them-new-and-return-later)
against the resized buttons. The [acceptance rules](import-commit-discussion.md)
and button labels are unchanged. [Change or remove the password](../manual/backup-recovery.md#change-or-remove-the-password)
already names **Remove password protection** and has no confirmation picture.
Only the quit picture review is pending.

### MAN-129 — Menu and category highlights (2026-12-22)

Highlighted menu items and [category suggestions](ledger-editing.md#category-completion)
keep their selection colour without the extra high-contrast outline. During
the next picture review, check `accounts-menu.png` in [Accounts](../manual/accounts.md),
`categories-completion.png` and `categories-menu.png` in [Categories](../manual/categories.md),
and `reports-menu.png` in [Reports](../manual/reports.md). The instructions
and captions still apply.

### MAN-130 — File creation and password verification (2026-12-26)

Update [Create or open a file](../manual/create-open-file.md) and
[Backup and recovery](../manual/backup-recovery.md) for the
[document contract](documents.md). Use an unused filename. Explain how
to resolve a first account name that conflicts with the default categories.
After a failed check following password removal, protection may already be
gone. Explain how to reopen and check before making a copy or sharing.
Review `create-file-setup.png` and `settings.png` with their captions and alt text.
All manual changes remain pending.

### MAN-131 — Bank mapping, imported categories and transfers (2026-12-26)

Update [Import transactions](../manual/import-transactions.md),
[Categories](../manual/categories.md), [Edit transactions](../manual/add-correct-transactions.md)
and [Review](../manual/review-duplicates-transfers.md). Cover suggested and
confirmed [bank destinations](statement-profile.md), ambiguous OFX records,
[importing](import-and-review.md) after archiving the last account and
compatibility with older builds. Show how to check the refreshed selection,
[restore imported categories](ledger-editing.md) and resolve a stale edit.
Explain [stored category identities](categories.md), choosing the exact
[transfer match](review-sheet.md) for a split and rejecting all matches for
one question. Review `import-mapping.png`, `import-destination.png`,
`import-categories.png`, `transactions-ledger.png` and `review-link.png`.
Text, examples, pictures, captions and alt text remain pending.

### MAN-132 — Definitions, Rules and QIF export (2026-12-26)

Update [Rules](../manual/rules.md), [Reports](../manual/reports.md) and
[Backup and recovery](../manual/backup-recovery.md) for
[definition imports and QIF export](file-exchange.md). Explain how to
handle an edited copy after an import, repair a missing category when
[leaving Rules](rules.md), and resolve names that cannot be represented
in QIF. Include an example of a transfer exported without categories.
Check `rules-editor.png`, `rules-leave.png` and `reports-editor.png` with
their captions and alt text. All manual changes remain pending.

### MAN-133 — Report transactions, search and history (2026-12-26)

Update [Reports](../manual/reports.md), [Find transactions](../manual/find-transactions.md)
and [Edit transactions](../manual/add-correct-transactions.md). Show
[report members](reporting.md) entering or leaving a total after Undo,
read-only archived rows, and Back with no active account. Cover
[formatted amounts, Account and In report](search-ledger.md) in search,
[PDF pie charts](report-pdf.md) with many categories and the loading and
error states of [Change history](action-undo-design.md#change-history).
Review `reports-transactions.png`, `reports-pdf.png`,
`transactions-search.png` and `change-history.png`. Text, examples,
pictures, captions and alt text remain pending.

## Recapturing pictures

An owner-authorized pass that changes pictures uses
[tools/capture_manual_images.py](../tools/capture_manual_images.py). Do not
write captures straight into `manual/images`. Do not point
`ISPENTIT_GUIDE_CAPTURE` at `manual/images`.

1. Rebuild the help UI test so the pictures show the current interface:
   `cmake --build build/import-ui-rules-release --target ispentit_help_ui_tests -j 2`
2. Run `python3 tools/capture_manual_images.py`. It runs the eleven chapter
   walkthroughs in `tests/ui/help_ui_tests.cpp`, writes pictures to a staging
   directory, and fails if a picture linked from `manual/` is missing or
   unexpected. It also refuses a test binary older than `src/ui` QML or the
   walkthrough source.
3. If a walkthrough fails, update that walkthrough so it still reaches the
   pictured screen, rebuild, and rerun. Leave the other chapters alone.
4. Look at the staged pictures. Update the chapter text, captions, and alt
   text where the screen or the example changed. The script does not edit
   those words.
5. After the staging run has passed and the pictures are the ones to publish,
   run `python3 tools/capture_manual_images.py --install`. That copies the
   linked pictures into `manual/images`.
6. Check the changed topics in bundled Help before removing the backlog entry.
