#include<stdio.h>

int main(int argc,char* argv[])
{
    if(argc!=2)
    {
        printf("Usage: ./hexdump <filename>");
        return 1;

    }

    FILE *fp=fopen(argv[1],"rb");
    if(fp==NULL)
    {
        printf("Could not open the file \n");
        return 1;

    }
    unsigned char buffer[16];
    size_t bytes_read=fread(buffer,1,16,fp);
    printf("Bytes read: %zu\n",bytes_read);
    for(size_t i=0;i<bytes_read;i++)
    {
        printf("%02x",buffer[i]);

    }
    printf("\n");
    fclose(fp);
    return 0;

}