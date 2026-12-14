
import java.util.*;

class Solution {

    public int[][] insert(int[][] intervals, int[] newInterval) {

        List<int[]> result = new ArrayList<>();

        int i = 0;
        int n = intervals.length;

        // Step 1: Add intervals before newInterval
        while (i < n && intervals[i][1] < newInterval[0]) {

            result.add(intervals[i]);
            i++;
        }

        // Step 2: Merge overlapping intervals
        while (i < n && intervals[i][0] <= newInterval[1]) {

            newInterval[0] = Math.min(
                newInterval[0], intervals[i][0]
            );

            newInterval[1] = Math.max(
                newInterval[1], intervals[i][1]
            );

            i++;
        }

        // Add merged interval
        result.add(newInterval);

        // Step 3: Add remaining intervals
        while (i < n) {

            result.add(intervals[i]);
            i++;
        }

        return result.toArray(new int[result.size()][]);
    }
}





import java.util.*;

class MergeIntervals {

    public int[][] merge(int[][] intervals) {

        if (intervals.length == 0) {
            return new int[0][];
        }

        // Step 1: Sort by starting time
        Arrays.sort(intervals,
            (a, b) -> Integer.compare(a[0], b[0]));

        List<int[]> result = new ArrayList<>();

        // Step 2: Add first interval
        result.add(intervals[0]);

        // Step 3: Process remaining intervals
        for (int i = 1; i < intervals.length; i++) {

            int[] current = intervals[i];

            int[] last = result.get(result.size() - 1);

            // Check overlap
            if (current[0] <= last[1]) {

                last[1] = Math.max(last[1], current[1]);

            } else {

                result.add(current);
            }
        }

        return result.toArray(new int[result.size()][]);
    }
}








import java.util.*;

class NonOverlappingIntervals {

    public int eraseOverlapIntervals(int[][] intervals) {

        if (intervals.length == 0) {
            return 0;
        }

        // Sort by ending time
        Arrays.sort(intervals,
            (a, b) -> Integer.compare(a[1], b[1]));

        int removeCount = 0;

        int previousEnd = intervals[0][1];

        for (int i = 1; i < intervals.length; i++) {

            // Overlapping interval
            if (intervals[i][0] < previousEnd) {

                removeCount++;

            } else {

                // Keep this interval
                previousEnd = intervals[i][1];
            }
        }

        return removeCount;
    }
}







import java.util.*;

class MeetingRooms {

    public boolean canAttendMeetings(int[][] intervals) {

        // Sort by start time
        Arrays.sort(intervals,
            (a, b) -> Integer.compare(a[0], b[0]));

        for (int i = 1; i < intervals.length; i++) {

            // Check meeting conflict
            if (intervals[i][0] < intervals[i - 1][1]) {

                return false;
            }
        }

        return true;
    }
}








import java.util.*;

class MeetingRoomsII {

    public int minMeetingRooms(int[][] intervals) {

        if (intervals.length == 0) {
            return 0;
        }

        // Step 1: Sort by starting time
        Arrays.sort(intervals,
            (a, b) -> Integer.compare(a[0], b[0]));

        // Step 2: Min Heap
        // Stores ending times
        PriorityQueue<Integer> pq = new PriorityQueue<>();

        // Step 3: First meeting
        pq.offer(intervals[0][1]);

        // Step 4: Process remaining meetings
        for (int i = 1; i < intervals.length; i++) {

            int currentStart = intervals[i][0];
            int currentEnd = intervals[i][1];

            // Reuse room if available
            if (pq.peek() <= currentStart) {

                pq.poll();
            }

            // Add current meeting ending time
            pq.offer(currentEnd);
        }

        // Maximum simultaneous rooms required
        return pq.size();
    }
}
