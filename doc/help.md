# Help and the user manual

Help is an offline viewer for the bundled manual. Contextual Help opens
fixed `help:topic#section` targets from workspaces, dialogs, leave windows,
and error or status actions. Test topics are separate fixtures.

Do not edit `manual/` or its pictures unless the owner asks. Log the next
user-visible change in [manual update backlog](manual-update-backlog.md).

## Behavior

- **iSpentIt Help** keeps the reading position. **Help for this screen**, the
  workspace Help button, and the platform Help shortcut open the current task.
  A visible dialog takes priority.
- Dialog Help explains the decision and does not accept, reject, or run the
  command. Focus moving into Help pauses amount-expression normalization,
  unfinished category completion, and category draft autosave. Explicit saves
  still work after return.
- Rules and Reports Help stays available from their leave dialog, including
  while work is busy.
- Error and status Help opens Messages and problems, or the report problem
  section. Those actions do not retry the operation or pass its payload into
  Help.
- Targets are literal identifiers in the application QML. `help.prepare` checks
  them against the bundled topics. An unknown target leaves Home, Contents, and
  Search available and explains the miss.
- Search excerpts are readable text without Markdown markers, and they keep
  whole words at both ends. Long table chapters keep the full scene graph so
  reverse scrolling does not drop text.
- Help does not change financial state, selection, or unsaved edits. Closing
  it restores the previous interaction.
- Quitting closes Help, including an enlarged picture, before a quit question
  or the close itself. Help opened from that question stays until the next
  quit attempt. Cancel leaves Help closed. **iSpentIt Help** still returns to
  the same place.
- Keyboard use includes Tab through contents and results, article links and
  pictures, and Close Help beside a decision dialog. The platform Close
  shortcut (**Command+W** on macOS) closes Help. In a narrow window it closes
  Help even when Contents is open. Escape still closes Contents first. On an
  enlarged picture, **Escape** or **Close** returns to the article.

Topic and section identifiers stay stable.

## Edition-specific Help

One [manual](../manual/index.md) supplies all builds. The Markdown on GitHub
describes the direct downloads. CMake selects the installed edition when it
runs [prepare_help.py](../tools/prepare_help.py).

| Build options | `--edition` | Bundled content |
| --- | --- | --- |
| `ISPENTIT_UPDATES=ON` | `github` | GitHub update instructions and Settings with update controls |
| `ISPENTIT_MS_STORE=ON` with updates off | `store` | First-use consent, Microsoft Store updates and Settings without update controls |
| Both off | `no-updates` | No built-in update checker and Settings without update controls |

Keep headings, topic metadata and common text in the chapter. Put each
marker on its own line. Markers cannot nest.

- Wrap direct-download content in `<!-- help:updates -->` and `<!-- /help -->`.
  The name selects a [replacement for builds without the updater](../manual/editions/no-updates/updates.md).
  Store builds use that replacement unless a [Store override](../manual/editions/store/updates.md)
  exists under the same name. Both share the [Settings picture and caption](../manual/editions/no-updates/settings.md).
- Insert Store-only content with a single `<!-- store:first-use -->`
  marker pointing to [first-use.md](../manual/editions/store/first-use.md).
- Write links relative to each Markdown file. The preparer selects the
  edition before validating links and contextual targets, building search
  text and copying the referenced pictures. Unused alternatives stay out of
  the application.

Run `python3 tests/ui/help_prepare_tests.py` to check all three editions,
including navigation, search text and picture selection. `help.catalog`
checks search and picture links against the configured build. Use the
[capture workflow](manual-update-backlog.md#recapturing-pictures) for new
screenshots.

## Scope

A public documentation site, separate manuals per platform, printing or PDF
export, translations, interactive tours, executable examples, runtime AI
answers and a separate Help updater remain outside the current scope.
