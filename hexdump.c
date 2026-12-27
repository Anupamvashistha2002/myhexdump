#include<stdio.h>
#include<ctype.h>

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
    size_t offset=0;
    while(1){
    size_t bytes_read=fread(buffer,1,16,fp);
    if(bytes_read==0)
    {
        if(ferror(fp))
        {
            printf("Error reading the file \n");
            fclose(fp);
            return 1;

        }
        break;
    }
     printf("%08zx ",offset);
    for(size_t i=0;i<bytes_read;i++)
    {

        
        printf("%02x ",buffer[i]);

    }
    printf("   ");
    for(size_t i=0;i<bytes_read;i++)
    {
        if(isprint(buffer[i]))
        {
            printf("%c",buffer[i]);//printable hai
        }
        else{
            printf(".");
        }
    }
    offset+=bytes_read;

    printf("\n");
}
    fclose(fp);
    return 0;

}