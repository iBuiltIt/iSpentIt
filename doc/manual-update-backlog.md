# Manual update backlog

Manual work through MAN-134 is complete. The next entry is MAN-135.

Owner direction: accumulate the next manual changes here while application work
continues, then update and verify the manual in a later owner-authorized pass.
Logging an item does not authorize editing `manual/` or recapturing pictures.

## How to maintain this log

- After a user-visible change, add an entry with its date, the contract, the
  affected chapters and pictures, and the specific work remaining.
- Distinguish text already updated from outstanding text, screenshots, captions,
  examples, and cross-references. Merge overlapping work so pictures are
  recaptured once against the final UI.
- Keep stable entry IDs. The next entry is MAN-135. Remove an entry from this
  log once the affected content and pictures are in bundled Help.
- Follow [Help contract](help.md). Use synthetic examples.
  Preserve topic and section identifiers. Never use private records.

## Open items

None.

## Recapturing pictures

An owner-authorized pass that changes pictures uses
[tools/capture_manual_images.py](../tools/capture_manual_images.py). Do not
write captures straight into `manual/images`. Do not point
`ISPENTIT_GUIDE_CAPTURE` at `manual/images`.

1. Build the Help UI tests with and without GitHub updates. Follow
   [Building](building.md#application) for local Qt and OpenSSL paths.
   Use separate build directories. For example, from the repository root

   ```sh
   cmake --preset app-release -DISPENTIT_UPDATES=OFF
   cmake --preset app-release -B build/help-direct -DISPENTIT_UPDATES=ON
   cmake --build build/import-ui-rules-release --target ispentit_help_ui_tests -j 2
   cmake --build build/help-direct --target ispentit_help_ui_tests -j 2
   ```

2. Run `python3 tools/capture_manual_images.py`. Use `--binary` for a
   different updates-off test binary and `--direct-binary` for the GitHub
   build. The tool stages the eleven chapter walkthroughs and repeats
   Settings with the updater enabled. The Store and updates-off builds
   share the picture without update controls. The tool checks all image
   links including [edition fragments](help.md#edition-specific-help) and
   rejects stale binaries, missing pictures and unexpected pictures.
3. If a walkthrough fails, update that walkthrough so it still reaches the
   pictured screen, rebuild, and rerun. Leave the other chapters alone.
4. Look at the staged pictures. Update the chapter text, captions, and alt
   text where the screen or the example changed. The script does not edit
   those words.
5. After the staging run has passed and the pictures are the ones to publish,
   run `python3 tools/capture_manual_images.py --install`. That copies the
   linked pictures into `manual/images`.
6. Check the changed topics in bundled Help before removing the backlog entry.
