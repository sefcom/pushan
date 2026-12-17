FROM ubuntu:24.04@sha256:73b999393d07f2bf65a40373778a44dc9a6d54ad7718d29247d8ff9413c4d6a8
ENV DEBIAN_FRONTEND=noninteractive PIP_DISABLE_PIP_VERSION_CHECK=1 PYTHONDONTWRITEBYTECODE=1
RUN apt-get update && apt-get install -y --no-install-recommends python3 python3-dev python3-venv build-essential libffi-dev libssl-dev graphviz libgraphviz-dev pkg-config ca-certificates && rm -rf /var/lib/apt/lists/*
COPY docker/ /opt/release/docker/
RUN python3 -m venv /opt/pushan && /opt/pushan/bin/pip install --no-cache-dir -r /opt/release/docker/pushan-requirements.txt
COPY pushan/ /opt/src/pushan/
RUN /opt/pushan/bin/pip install --no-cache-dir --no-build-isolation --no-deps /opt/src/pushan/archinfo /opt/src/pushan/ailment /opt/src/pushan/claripy /opt/src/pushan/cle /opt/src/pushan/pyvex && /opt/pushan/bin/pip install --no-cache-dir --no-build-isolation --no-deps /opt/src/pushan/angr && /opt/pushan/bin/pip check
COPY pushan-eval/pushan-eval-angr/ /opt/src/pushan-eval-angr/
COPY pushan-eval/ /opt/release/pushan-eval/
COPY requirements/eval.txt /opt/release/requirements/eval.txt
RUN python3 -m venv /opt/eval && /opt/eval/bin/pip install --no-cache-dir -r /opt/release/requirements/eval.txt && /opt/eval/bin/pip install --no-cache-dir --no-build-isolation --no-deps /opt/src/pushan-eval-angr && cp -a /opt/release/pushan-eval /tmp/eval-package && /opt/eval/bin/pip install --no-cache-dir --no-build-isolation --no-deps /tmp/eval-package && rm -rf /tmp/eval-package && /opt/eval/bin/pip check
COPY samples/ /opt/release/samples/
COPY LICENSE NOTICES.md /opt/release/
ENV PATH="/opt/pushan/bin:${PATH}"
WORKDIR /work
CMD ["bash"]
