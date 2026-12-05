class Solution:
    def resultingString(self, s: str) -> str:
        n = len(s)
        stack = []
        stack.append(s[0])
        for i in range(1, n):
            curr = s[i]
            if stack:
                prev = stack[-1]
                diff = abs(ord(prev) - ord(curr))
                if diff == 1 or diff == 25:
                    stack.pop()
                    continue
            stack.append(curr)
        return "".join(stack)