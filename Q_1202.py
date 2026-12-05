class Solution:
    def smallestStringWithSwaps(self, s: str, pairs: list[list[int]]) -> str:
        parent = list(range(len(s)))

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        def union(a, b):
            parent[find(a)] = find(b)

        for a, b in pairs:
            union(a, b)

        groups = {}

        for i in range(len(s)):
            root = find(i)
            if root not in groups:
                groups[root] = []
            groups[root].append(i)

        ans = list(s)

        for indices in groups.values():
            chars = sorted(s[i] for i in indices)
            indices.sort()

            for i, ch in zip(indices, chars):
                ans[i] = ch

        return ''.join(ans)
