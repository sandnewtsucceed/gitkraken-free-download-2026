<p align="center"><img src="screenshots/logo.png" alt="GitKraken Desktop 2026 logo" width="96"></p>
<h1 align="center">GitKraken Desktop 2026</h1>
<p align="center">Git client for Windows with a visual commit graph, drag-and-drop branching, a built-in merge conflict editor and pull request review</p>
<p align="center"><b>GitKraken Desktop 2026 12.8.0 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-12.8.0-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_gitkraken-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

GitKraken Desktop 2026 is the current Windows build of GitKraken's Git GUI, version 12.8.0, released on Tuesday 15 December 2026. The release moves the app to Electron 44.11.4, adds a search box to Preferences (Ctrl+F finds a setting by name or by terms like dark mode) and speeds up repositories with linked worktrees, many submodules or large Git LFS stores. In the 12.8 notes a 40-submodule repository opens almost instantly, and selecting the first commit in a repository with 3,000 LFS files drops from about 2.4 seconds to under 0.1.

The main screen is a commit graph. Branches, tags and remote refs are drawn as lines that can be dragged from one commit to another to merge, rebase or cherry-pick, and a click on any commit opens its changed files, diff and message on the right. Merge conflicts open in a three-pane editor with per-line choices and an output pane. Repositories from GitHub, GitLab, Bitbucket and Azure DevOps can be cloned and opened from the app, and pull requests, issues and Jira tickets show up in Launchpad next to the work they belong to.

GitKraken Desktop is free for individual use with a set of Pro features gated; installing the app unlocks a 14-day Pro and Advanced trial. The same installer ships for macOS and Linux, and a Windows ARM64 build is in preview. This page covers the Windows edition: requirements, features, install steps, real screenshots and an FAQ. The button above leads to our own download page.

## Screenshots

![GitKraken Desktop 2026 window with the commit graph showing branch labels, merge commits and the changed files list for the selected commit](screenshots/gitkraken-2026-2.png)

![GitKraken Desktop right-click menu on a commit with actions to create a branch, cherry-pick, reset or revert](screenshots/gitkraken-2026-1.png)

<p align="center">
  <a href="https://software-expert.cc/download_gitkraken-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Visual commit graph:** Branches, tags and remotes drawn as lines over the history, with a click on a commit showing its files, diff and message in the side panel.
- **Drag-and-drop Git actions:** Drag a branch label onto a commit to merge, rebase, fast-forward, cherry-pick or reset, and a right-click menu offers the same actions on any commit.
- **Merge conflict editor:** Conflicts open in a three-pane view: incoming, current and output, with per-line or per-hunk choices instead of editing conflict markers by hand.
- **Pull request review:** Open pull requests, review diffs and leave comments from inside the app, with PR status visible per branch.
- **Worktrees and submodules:** Linked worktrees, submodule lists and submodule changes are first-class, and 12.8 fixes slow refreshes in repositories with dozens of submodules.
- **Git LFS:** Git LFS repositories are detected and handled in the app, with 12.8 speeding up LFS setup and file listing in very large repositories.
- **Hosting integrations:** Signs in to GitHub, GitLab, Bitbucket and Azure DevOps to clone, push and browse remote repositories, and links Jira issues to branches and commits.
- **Teams, profiles and undo:** Multiple Git profiles, .gitignore and Git hooks editors, and an undo button for most branch and commit operations.

## What's new in 12.8.0

- **Visual commit graph**
- **Drag-and-drop Git actions**
- **Merge conflict editor**
- **Pull request review**

## How to install

1. Press the download button on this page and save the GitKraken Desktop installer for 64-bit Windows from the landing page, then run it.
2. Sign in with a GitHub, GitLab, Bitbucket or Azure DevOps account, or click Open and point the app at an existing repository folder.
3. Clone a remote repository or pick one from the list; the commit graph loads with branches, tags and the working directory state.
4. Double-click a commit to read its diff, drag a branch onto another commit to merge or rebase, and right-click for cherry-pick, revert or reset.
5. Pull, push and open pull requests from the top toolbar; when a merge produces conflicts, resolve them in the built-in conflict editor and commit.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or later, 64-bit | Windows 11 64-bit; an ARM64 build is available in preview |
| Processor | 64-bit x86 CPU | Multi-core CPU for large repositories |
| Memory (RAM) | 4 GB minimum | 8 GB or more for repositories with many submodules or LFS files |
| Disk Space | About 400 MB for the application | SSD with space for local clone and LFS objects |
| Git | Bundled Git ships with the installer; a system Git for Windows is optional | Bundled Git or a current Git for Windows |
| Network | Required for cloning, fetching and hosting integrations; local repositories work offline | Broadband connection |

## Compatibility

- Windows 10 and Windows 11 64-bit, plus a Windows ARM64 build in preview; macOS 13+ and Linux (.deb, .rpm, tar.gz, Snap) also get 12.8
- Git hosting: GitHub, GitLab, Bitbucket, Azure DevOps; issue trackers include Jira and Trello
- Git features: merge, rebase, cherry-pick, revert, reset, worktrees, submodules, Git LFS, Git hooks and .gitignore editing
- Works alongside Git for Windows; the app can use its own bundled Git or a system installation
- Local repositories open and commit without a network connection; sign-in and remote sync need one

## FAQ

<details>
<summary>Which version is current?</summary>

GitKraken Desktop 12.8.0, released on 15 December 2026. It adds a search box to Preferences, updates Electron to 44.11.4 and speeds up worktrees, submodules and Git LFS repositories.

</details>

<details>
<summary>Is GitKraken Desktop free?</summary>

There is a free tier for individual use with a subset of features. Installing the app also starts a 14-day trial of the Pro and Advanced features.

</details>

<details>
<summary>Does GitKraken work with GitHub, GitLab and Bitbucket?</summary>

Yes. It signs in to GitHub, GitLab, Bitbucket and Azure DevOps, clones and pushes through those accounts, and shows pull requests inside the app.

</details>

<details>
<summary>Does GitKraken include Git itself?</summary>

The installer bundles a Git distribution, so a separate Git for Windows install is optional. A system Git can be selected in Preferences if a specific version or config is needed.

</details>

<details>
<summary>Can GitKraken edit merge conflicts?</summary>

Yes. Conflicting files open in a three-pane editor with current, incoming and output panes, where each hunk or line can be chosen without touching conflict markers.

</details>

<details>
<summary>Where can I download GitKraken Desktop 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the GitKraken Desktop 2026 12.8.0 offline installer guide for Windows 10/11 (x64) with system requirements, screenshots and FAQ. Keywords: gitkraken 2026 free download, gitkraken 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_gitkraken-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: gitkraken 2026 · gitkraken 2026 free download · gitkraken 2026 full version · gitkraken 2026 offline installer · gitkraken 2026 windows 11 · gitkraken 2026 windows 10 · gitkraken 2026 setup · gitkraken 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Tomasz Wrobel.
