# Release compliance checklist

This checklist supplements [LICENSE](LICENSE) and [NOTICES.md](NOTICES.md).
It is a release-engineering aid, not a determination of third-party
redistribution rights or full license compliance.

## Automated checks

From the repository root:

```sh
python3 -m unittest discover -s tools -p 'test_check_release_compliance.py'
python3 tools/check_release_compliance.py
```

The check reads the Git index, including force-added files, rather than relying
on ignore rules. It verifies the presence of the 12 documented root, vendored
and evaluator notice files and rejects tracked paths covered by the explicit
private-input rules in the current release policy. The GitHub Actions workflow
runs the same checks without executing included research samples.

The policy is path-based: it cannot establish the license of an arbitrary file,
identify a renamed original by content, audit historical commits, or determine
whether an existing sample or memory dump is authorized for distribution.
Do not publish an input merely because the check passes.

## Before distributing a source archive or container image

- [ ] Confirm the root license and notices are present in the distribution.
- [ ] Review third-party source licenses and the obligations applicable to
  vendored VEX, Python dependencies, system packages and any binary redistribution.
  Retain required notices and provide corresponding source or other materials
  where applicable.
- [ ] Confirm documented exclusions for privately obtained VirusTotal
  originals and review redistribution permissions for other binaries, debug
  information, memory dumps and derived outputs with the release owner.
- [ ] Review the actual files in the release archive, Docker build context and
  image, including layers and any untracked local files; ignore patterns and
  the Git index check alone are not sufficient.
- [ ] Record reviewed dependency versions and outstanding obligations before
  approving publication. Do not treat the checklist as legal certification.

For the container image, the root license and notices are installed under
`/opt/release/`. Vendored source remains under `/opt/src/pushan/` and
`/opt/src/pushan-eval-angr/`, and the evaluator source is under
`/opt/release/pushan-eval/`.

Build using the repository's documented instructions, then verify the two root
files without executing any research sample:

```bash
docker build -t pushan-artifact:latest .
set -o pipefail
docker run --rm --network none --entrypoint cat pushan-artifact:latest /opt/release/LICENSE | cmp LICENSE -
docker run --rm --network none --entrypoint cat pushan-artifact:latest /opt/release/NOTICES.md | cmp NOTICES.md -
```

For release review, inventory the installed Python distributions separately
in both environments and the system packages:

```sh
docker run --rm --network none pushan-artifact:latest /opt/pushan/bin/python -m pip inspect
docker run --rm --network none pushan-artifact:latest /opt/eval/bin/python -m pip inspect
docker run --rm --network none pushan-artifact:latest dpkg-query -W
```

These inventories are inputs to manual review, not an SBOM or a license audit.
Revisit the exclusions and required-notice list when sample policy or vendored
components change.
