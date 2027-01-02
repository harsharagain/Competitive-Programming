class Solution(object):
    def secondHighest(self, s):
        """
        :type s: str
        :rtype: int
        """
        largest = -1
        second_largest = -1

        for i in s:
            if i.isdigit():
                if i > largest:
                    second_largest = largest
                    largest = i

                elif i > second_largest and i != largest:
                    second_largest = i

        return int(second_largest)
