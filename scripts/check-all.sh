#!/usr/bin/env bash
# Compile-checks every solution file (no linking, no running).
# Run from the repository root:  bash scripts/check-all.sh
# Needs gcc and g++. LeetCode adds its own headers, so the common ones are pre-included here.
set -u
cd "$(dirname "$0")/.."
ok=0; bad=0
while IFS= read -r f; do
  case "$f" in
    *.cpp) cmd=(g++ -std=c++17 -include bits/stdc++.h) ;;
    *)     cmd=(gcc -std=gnu11 -include stdlib.h -include stdbool.h -include stdio.h -include string.h -include limits.h -include math.h) ;;
  esac
  if "${cmd[@]}" -fsyntax-only -w "$f" 2>/dev/null; then ok=$((ok+1)); else bad=$((bad+1)); echo "FAIL  $f"; fi
done < <(git ls-files 'Arrays/*' 'Math/*' 'linked-list/*' 'strings/*' 'stacks/*' 'trees/*' | grep -E '\.(c|cpp)$')
echo "compiled: $ok, failed: $bad"
[ "$bad" -eq 0 ]
