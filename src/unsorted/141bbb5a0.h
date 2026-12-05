#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bbb5a0_33 s_140075a70_33
#define s_141bbbbc0_33 s_140075a70_33
#define s_141bbbbc0_0 s_141bbb5a0_0
#define s_141bbc260_0 s_141bbb5a0_0
#define s_141bbbbc0_1 s_141bbb5a0_3
#define s_141bbc260_33 s_1400ce820_33
#define s_141bbc980_32 s_1405cc8e0_0
#define s_141bbc980_33 s_140052c00_37

struct s_141bbb5a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[80];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbb5a0_0) == 114, "");
struct s_141bbb5a0_3 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint32_t f0x368_32;
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[144];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint8_t _pad_0x410[4816];
    uint32_t f0x16e0_32;
    uint32_t f0x16e4_32;
    uint32_t f0x16e8_32;
    uint32_t f0x16ec_32;
    uint8_t _pad_0x16f0[208];
    uint64_t f0x17c0_64;
    uint64_t f0x17c8_64;
    uint8_t _pad_0x17d0[112];
    uint64_t f0x1840_64;
    uint64_t f0x1848_64;
    uint64_t f0x1850_64;
    uint8_t _pad_0x1858[16];
    uint64_t f0x1868_64;
    uint64_t f0x1870_64;
    uint8_t _pad_0x1878[388];
    uint32_t f0x19fc_32;
    uint32_t f0x1a00_32;
    uint8_t _pad_0x1a04[45];
    uint8_t f0x1a31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbb5a0_3) == 6706, "");
struct s_141bbc260_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbc260_32) == 160, "");
#define s_141bbb5a0_32 class_146696f80
#define s_141bbbbc0_32 class_146696f80

struct s_141bbb5a0_0;
struct s_141bbb5a0_3;
struct s_141bbb5a0_0;
struct s_141bbb5a0_3;
struct s_141bbb5a0_0;

void sub_141bbb5a0(struct s_141bbb5a0_0 *a1, uint32_t a2, uint32_t a3, struct s_141bbb5a0_3 *a4);
void sub_141bbbbc0(struct s_141bbbbc0_0 *a1, struct s_141bbbbc0_1 *a2);
int8_t sub_141bbc260(struct s_141bbc260_0 *a1, uint32_t a2);
void *sub_141bbc980(uint32_t a1);

#ifdef __cplusplus
}
#endif
