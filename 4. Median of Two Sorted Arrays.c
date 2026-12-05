#include <stdio.h>
double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size){

   int three = nums1Size + nums2Size;
   int final[three];
   int one = 0;
   int two = 0;
   for(int i = 0;i<three;i++){
    if (one >= nums1Size) {
            final[i] = nums2[two++];
        }                       
    else if (two >= nums2Size) {
            final[i] = nums1[one++];
        }
    else if (nums1[one] > nums2[two]) {
            final[i] = nums2[two++];
        } 
    else {
            final[i] = nums1[one++];
        }
   } 
   double median = 0;
   if(three%2==1){
    median = final[three/2];
   }
   else{
    median = (final[three/2-1]+final[three/2])/2.0;
   }
   return median; 
}