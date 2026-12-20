import sys

def solve():
    line = sys.stdin.read().split()
    if not line:
        return
    n = int(line[0])

    words = ["UAI", "TREM", "SO"]
    out = []
    if n >= 1:
        out.append("1")
    if n >= 2:
        out.append("1")

    a, b = 1, 1
    prev_digits = 1
    word_idx = 0
    special_val = 10

    for _ in range(3, n + 1):
        c = a + b
        if len(str(c)) > prev_digits:
            out.append(words[word_idx % 3])
            word_idx += 1
            c = special_val
            special_val *= 10
            prev_digits = len(str(c))
        else:
            out.append(str(c))
            prev_digits = len(str(c))
        a, b = b, c

    print(" ".join(out))

if __name__ == "__main__":
    solve()