public class BinarySearch {

    public static void main(String[] args) {
        int[] arr = {3,4,5,1};
        int target = 22;
        int ans = binarySearch(arr);
        System.out.println(arr[ans]);
    }

    // return the index
    // return -1 if it does not exist
    static int binarySearch(int[] arr) {
        int start = 0;
        int end = arr.length - 1;

        while(start <= end) {
            System.out.println("hello");
            // find the middle element
//            int mid = (start + end) / 2; // might be possible that (start + end) exceeds the range of int in java
            int mid = start + (end - start) / 2;

            if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]){
                // ans found
                return mid;
            }
            else if (arr[mid] < arr[mid+1]) {
                start = mid + 1;
            } else if (arr[mid] > arr[mid+1]) {
                end = mid;
            }
        }
        return -1;
    }
}
