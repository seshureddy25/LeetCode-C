int findCenter(int** edges, int edgesSize, int* edgesColSize) {
    int freq[1000001]={0};
    int max=0;
    for(int i=0;i<edgesSize;i++)
    {
        for(int j=0;j<edgesColSize[i];j++)
        {
            freq[edges[i][j]]++;
            if(freq[edges[i][j]]>max)
                max=edges[i][j];
        }
    }

    return max;
}