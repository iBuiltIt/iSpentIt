# Project status

iSpentIt 1.0.9 is available on GitHub and in the [Microsoft Store](https://apps.microsoft.com/detail/9N6MXGP735X1).
It uses rules database version 2.
Authenticated version-1 files upgrade transactionally. The rules-off build still writes version 69. iSpentIt
JSON exchange remains version 1. See [release schema](release-schema.md) and
[file exchange](file-exchange.md). For implementation work, use the
[contract index](README.md) and [build and test guide](building.md).

**Before a new OFX, QFX, QBO or ASO import, update every installation
that uses the file.** Make a separate copy after a successful close.
Older builds cannot verify [new statement imports](statement-profile.md#admitted-messages).
Existing imports retain their original interpretation.

## Next steps

1.0.9 is closed. The [1.0.10 roadmap](roadmap.md) puts the **post-import
summary** first, with links to inspect automatic merges, linked transfers
and remaining Review questions. Implementation is on hold pending owner Go.

## GitHub release 1.0.9 — 2026-12-30 UTC

[iSpentIt 1.0.9](https://github.com/iBuiltIt/iSpentIt/releases/tag/v1.0.9)
was published from tag `v1.0.9` at
commit [`3798c91`](https://github.com/iBuiltIt/iSpentIt/commit/3798c91518d68d8dd68681356391b2747f2e3e30).
In iSpentIt 1.0.7 or 1.0.8, open Settings, choose **Check for updates now**,
then **Install**. Users of SpentIt 1.0.6 or earlier need to install manually.

- [Mac Apple Silicon DMG](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.9/iSpentIt-1.0.9-macos-arm64.dmg)
- [Windows x64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.9/iSpentIt-1.0.9-windows-x64-setup.exe)
- [Linux x86-64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.9/iSpentIt-1.0.9-linux-x64-setup.run)
- [SHA256SUMS](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.9/SHA256SUMS)

All three installers matched their build hosts’ sizes and SHA-256 hashes.
Each contained the GitHub Help edition and the expected 56 pictures.
Dependencies and offline notices matched the reviewed profiles. GitHub
reported matching sizes and digests for all four assets. All four public
downloads matched the staged files byte for byte.

Apple notarized the Mac app and DMG. Both passed stapled ticket and
Gatekeeper checks on macOS 27.2.1. All 300 Mac Release tests passed
with default fault sweeps, including reruns of UI and diagnostics tests.
A disposable build of the 1.0.8 Mac updater verified the public 1.0.9
download, closed a synthetic file, installed the release and relaunched
in smoke mode. The installed executable matched the signed release.

The direct Windows and Linux installers and full native suites remain
unverified here, as does launch on macOS 14.4. The Store checks below
used the staged Windows direct executable for comparison.

## Microsoft Store 1.0.9.0 — 2026-12-31 UTC

[iSpentIt for Windows x64](https://apps.microsoft.com/detail/9N6MXGP735X1)
was published on 31 December after certification and owner approval.
Partner Center confirmed **In Microsoft Store**, 42 markets and a base price
of CAD 0. The Canadian listing showed iBuiltIt, all three screenshots,
the shared-file warning and the 1.0.9 source and rebuild links.
The Store manages updates for this edition.
See [Microsoft Store distribution](microsoft-store.md) for the release process.

The unsigned upload `iSpentIt-1.0.9-windows-x64.msix` came from
[`3798c91`](https://github.com/iBuiltIt/iSpentIt/commit/3798c91518d68d8dd68681356391b2747f2e3e30)
at tag `v1.0.9`. It was 68,394,746 bytes with SHA-256
`ae804ea9880c3c327107cd8660f2b87d326a984b8057b5c7375ddd5f9ec6d1fd`.

**Store installation.** On Windows 11, installation from Microsoft Store
registered `iBuiltIt.iSpentIt_1.0.9.0_x64__4n6wex4m103ha` with signature
kind Store and status Ok. About showed 1.0.9 build 3798c91 (Release).
The privacy policy opened before consent. After quitting without agreeing,
the next launch asked for consent again. Help included Store update
instructions. Searching Help for GitHub returned no matches. Settings
omitted the GitHub updater.

Explorer opened protected `.ispentit` and `.spentit` files with spaces in
their names. Each edition refused concurrent access while the other held
the same file. Dragging a synthetic QIF onto the Store ledger added two
purchases. After quitting without accepting and reopening, both remained
New and the balance was CAD −20.00. This check used an existing Windows
developer PC with isolated settings. A clean device, screen reader, full
S mode support and mixed-DPI transitions remain unverified.

**Pre-submission checks.** A separately signed test copy passed all 13
required and 10 of 11 optional Windows App Certification Kit tests. The optional [Blocked executables](microsoft-store.md#blocked-executables-investigation)
check reported the same 19 DLL findings as 1.0.8.0. The additional executable
match occurred in compressed PNG data in the bundled Help.
Windows tests covered an in-place upgrade from the 1.0.8.0 test package,
consent, password changes, both file extensions, cross-edition locking,
rule ordering, recovery between commits, Undo and Redo, and preservation
of both synthetic files after uninstall.

### Earlier held Store submission

The certified 1.0.8.0 package was replaced before publication.
`iSpentIt-1.0.8-windows-x64.msix` came from `9848791`, 68,304,080 bytes,
SHA-256 `52c53818860e68ad54404b0579128fe26a54fbae6f81a5e33267f436991ff0d7`.
A locally signed copy passed all 13 required tests and reproduced the
24 optional findings. It passed the upgrade from the 1.0.7.0 test package,
consent, both extensions, password changes, cross-installation locks,
Rules, recovery between commits and file preservation after uninstall.

## GitHub release 1.0.8 — 2026-12-22 UTC

[iSpentIt 1.0.8](https://github.com/iBuiltIt/iSpentIt/releases/tag/v1.0.8)
was published as the latest stable release from tag `v1.0.8` at
commit [`9848791`](https://github.com/iBuiltIt/iSpentIt/commit/98487918f8006802f200a9ad66450892c7d4d9bd).
In iSpentIt 1.0.7, choose **Check for updates now** in Settings, then
**Install**. Users of SpentIt 1.0.6 or earlier need to install manually.

- [Mac Apple Silicon DMG](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.8/iSpentIt-1.0.8-macos-arm64.dmg)
- [Windows x64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.8/iSpentIt-1.0.8-windows-x64-setup.exe)
- [Linux x86-64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.8/iSpentIt-1.0.8-linux-x64-setup.run)
- [SHA256SUMS](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.8/SHA256SUMS)

All three installers matched their build hosts’ sizes and SHA-256 hashes.
The packaged dependencies and offline notices matched the reviewed profiles.
GitHub reported matching sizes and digests for all four assets. All four
public downloads matched the staged files byte for byte.

Apple notarized the signed Mac app and DMG. Both passed stapled ticket
and Gatekeeper checks on macOS 27.2.1. All 300 Mac Release tests passed
with default fault sweeps. The updater, Rules and native dark Help tests
also passed with GitHub updates enabled. A disposable build of the 1.0.7
Mac updater downloaded and verified the public 1.0.8 installer, closed a
synthetic file, replaced the test app and relaunched in smoke mode.

Native Windows and Linux direct-install workflows, recovery and full
release suites remain unverified here, as does launch on macOS 14.4.

## GitHub release 1.0.7 — 2026-12-21 UTC

[iSpentIt 1.0.7](https://github.com/iBuiltIt/iSpentIt/releases/tag/v1.0.7)
was published as the latest stable release from tag `v1.0.7` at
commit [`c7e695a`](https://github.com/iBuiltIt/iSpentIt/commit/c7e695a4d49deef1898c4cf155ff0d26692183b7).

**A [manual installation](updates.md#installing-ispentit) is required on all three platforms.**
The renamed app opens existing `.spentit` files. New files use `.ispentit`.
Settings and saved credentials do not carry over.

- [Mac Apple Silicon DMG](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.7/iSpentIt-1.0.7-macos-arm64.dmg)
- [Windows x64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.7/iSpentIt-1.0.7-windows-x64-setup.exe)
- [Linux x86-64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.7/iSpentIt-1.0.7-linux-x64-setup.run)
- [SHA256SUMS](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.7/SHA256SUMS)

All three installers matched the original build sizes and SHA-256 hashes.
All four public downloads matched the staged files byte for byte. Apple
notarized the signed Mac app and DMG. Both passed ticket and Gatekeeper
checks. The packaged app created a synthetic file on macOS 27.2.1.

All 300 Mac Release tests passed, including three UI tests that passed on
serial rerun after two failures and a timeout under concurrent load.
The new build opened and verified synthetic 1.0.6 files with and without
passwords. A simulated 1.0.8 release selected the expected installers on
all three platforms. Native Windows and Linux workflows and launch on macOS
14.4 were unverified at publication.

## GitHub release 1.0.6 — 2026-12-20 UTC

[SpentIt 1.0.6](https://github.com/iBuiltIt/iSpentIt/releases/tag/v1.0.6)
was published as the latest stable GitHub release from tag `v1.0.6` at
commit [`820776b`](https://github.com/iBuiltIt/iSpentIt/commit/820776b4f5b73aa92f8bfdaa1b233c0bf61ac997).
See [Releasing iSpentIt](releasing.md) for the next release.

**Mac users on 1.0.4 or 1.0.5 need one manual update.** Quit SpentIt,
open the Mac disk image, drag SpentIt to Applications and choose Replace.
Eject the image and open SpentIt from Applications. The older updater
looked in the wrong directory for `spctl` and could report a rejection
before macOS checked the app. Version 1.0.6 fixes [future updates](updates.md).
Windows and Linux users can update as usual.

- [Mac Apple Silicon DMG](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.6/SpentIt-1.0.6-macos-arm64.dmg)
- [Windows x64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.6/SpentIt-1.0.6-windows-x64-setup.exe)
- [Linux x86-64 installer](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.6/SpentIt-1.0.6-linux-x64-setup.run)
- [SHA256SUMS](https://github.com/iBuiltIt/iSpentIt/releases/download/v1.0.6/SHA256SUMS)

All three installer sizes and SHA-256 hashes matched the original builds.
All four public downloads matched the staged files byte for byte. Apple
accepted the Developer ID–signed app and DMG for notarization. Both passed
stapled ticket and Gatekeeper checks. The disk image checksum verified and
the signed app created a temporary file on macOS 27.2.1. The bundle declares
macOS 14.4 as its minimum. Launch on 14.4 remains unverified.

All 300 Mac Release tests passed with the default fault sweeps. In a separate
live check, a disposable build of the fixed updater reported 1.0.4 to request
the published 1.0.5 download. It verified the download, closed a synthetic
file, replaced the app and relaunched in smoke mode. A missing command and
a simulated denial both preserved the original app and produced distinct messages.

## Verification boundaries

- The 1.0.6 Mac test build used Qt 6.12.1 and the package used Qt 6.12.0.
  Native Windows and Linux workflow results were not recorded here.
- Repeat native installation, recovery, and workflow checks when changing a
  platform package. The Windows suite omits fork-based storage tests. The
  [Windows setup](windows-development-setup.md#tests) records the known
  accessibility failure and the limits of WSL verification.
- The reported native Rules accessibility crash (`EXC_GUARD` through
  `QQuickAccessibleAttached::setName`) remains unconfirmed fixed. A bounded
  accessible-name mitigation is in place. Spoken screen-reader output and
  interactive native export-picker overwrite remain unverified.

## Product scope

The release scope is the existing local workflows and documented import
formats. New financial capabilities, parser dialects, multiline note editing,
and further layout customization need an explicit decision. Current-value
rule matching and explicit imported-original conditions remain deferred.
Moving transactions across accounts or rewriting source associations also
remains deferred and would require an atomic design covering recognition,
relationships and Undo. Automatic cross-currency, fee and broader fuzzy
transfer matching remain outside the supported policy.

Category, undone Review-link, exclusion, and account/opening/currency
histories survive close. Revisit their retention only after finding a
correctness issue or unacceptable growth, with separate approval. See
[session history](session-history-baseline.md).

## Release verification

Before publication, verify the release suites, financial fault and recovery
paths, a copy of a closed file, and key native workflows on each shipped
platform. Publication requires explicit owner approval.
