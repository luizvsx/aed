#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>

#define MAX_LENGTH 100

int compareChar(const void* c1, const void* c2)
{
    // ascending order
    return (*(char*)c1 - *(char*)c2);
}

bool isAnagrams(char* word1, char* word2)
{
    int yorn = false;

    char orden1[MAX_LENGTH];
    memset(orden1, 0, sizeof(orden1));
    snprintf(orden1, sizeof(orden1), "%s", word1);
    qsort(orden1, strlen(orden1), sizeof(char), compareChar);

    char orden2[MAX_LENGTH];
    memset(orden2, 0, sizeof(orden2));
    snprintf(orden2, sizeof(orden2), "%s", word2);
    qsort(orden2, strlen(orden2), sizeof(char), compareChar);

    if (strcmp(orden1, orden2) == 0)
    {
        yorn = true;
    }

    return yorn;
}

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char ** removeAnagrams(char ** words, int wordsSize, int* returnSize){
    (*returnSize) = 1;

    int len;
    int i;
    for (i=1; i<wordsSize; ++i)
    {
        if (isAnagrams(words[(*returnSize)-1], words[i]) == true)
        {
            continue;
        }

        if ((*returnSize) != i)
        {
            free(words[(*returnSize)]);
            words[(*returnSize)] = NULL;

            len = strlen(words[i]) + 1;
            words[(*returnSize)] = (char*)malloc(len*sizeof(char));
            if (words[(*returnSize)] == NULL)
            {
                perror("malloc");
                return words;
            }
            memset(words[(*returnSize)], 0, len*sizeof(char));
            snprintf(words[(*returnSize)], len*sizeof(char), "%s", words[i]);
        }

        (*returnSize)++;
    }

    return words;
}

int main()
{
    char* words[] =  {"abba", "baba", "bbaa", "cd", "cd"};
    int wordsSize = sizeof(words)/sizeof(words[0]);
    int returnSize = 0;

    char** result = removeAnagrams(words, wordsSize, &returnSize);
    int i;
    printf("Saida = [");
    for (i=0; i<returnSize; ++i)
    {   //imprimir em formato de array
        printf("\"%s\"", result[i]);
        if (i != returnSize-1)
        {
            printf(",");
        }
        
    }
     printf("]");
    return 0;
}
