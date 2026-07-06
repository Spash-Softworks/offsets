// jews stole them :c
typedef struct TString {
    CommonHeader;        // 0x00 
    int16_t  flag;       // 0x04
    int16_t  atom;       // 0x06
    TString* next;       // 0x08
    TSTRING_HASH_ENC<unsigned int> hash; // 0x10
    unsigned int len;    // 0x14
    char     data[1];    // 0x18
} TString;