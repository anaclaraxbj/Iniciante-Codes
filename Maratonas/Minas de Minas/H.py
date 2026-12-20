import sys

def solve():
    tokens = sys.stdin.read().split()
    if not tokens:
        return

    n = int(tokens[0])
    vocab = {}
    idx = 1
    for _ in range(n):
        word = tokens[idx]
        pts = int(tokens[idx + 1])
        vocab[word] = pts
        idx += 2

    total = 0
    while idx < len(tokens):
        tok = tokens[idx]
        idx += 1
        done = False
        if tok.endswith("."):
            tok = tok[:-1]
            done = True
        if tok:
            total += vocab.get(tok, 0)
        if done:
            break

    print(total)

if __name__ == "__main__":
    solve()