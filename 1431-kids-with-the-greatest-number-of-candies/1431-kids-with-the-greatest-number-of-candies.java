class Solution {
    public List<Boolean> kidsWithCandies(int[] candies, int extraCandies) {
        int n =candies.length;
        int maxi=0;
        for(int i=0;i<n;i++){
            maxi=Math.max(maxi,candies[i]);
        }
        ArrayList<Boolean> list=new ArrayList<>(n);
        for(int i=0;i<n;i++){
            if(candies[i]+extraCandies>=maxi){
                list.add(true);
            }
            else list.add(false);
        }
        return list;


        
    }
}