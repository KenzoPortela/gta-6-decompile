#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418af920_16 s_1400016d0_33
#define s_1418af920_32 s_140462760_32
#define s_1418afc40_1 s_140118050_0
#define s_145153cc0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1418af710_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af710_1) == 72, "");
struct s_1418af760_0 {
    uint8_t _pad_0x0[3122];
    uint8_t f0xc32_8;
    uint8_t f0xc33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af760_0) == 3124, "");
struct s_1418afc40_0 {
    uint8_t _pad_0x0[1472];
    uint32_t f0x5c0_32;
    uint32_t f0x5c4_32;
    uint32_t f0x5c8_32;
    uint8_t _pad_0x5cc[20];
    uint32_t f0x5e0_32;
    uint32_t f0x5e4_32;
    uint32_t f0x5e8_32;
    uint8_t _pad_0x5ec[20];
    uint32_t f0x600_32;
    uint32_t f0x604_32;
    uint32_t f0x608_32;
    uint8_t _pad_0x60c[20];
    uint32_t f0x620_32;
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint8_t _pad_0x62c[20];
    uint32_t f0x640_32;
    uint32_t f0x644_32;
    uint32_t f0x648_32;
    uint8_t _pad_0x64c[20];
    uint32_t f0x660_32;
    uint32_t f0x664_32;
    uint32_t f0x668_32;
    uint8_t _pad_0x66c[20];
    uint32_t f0x680_32;
    uint32_t f0x684_32;
    uint32_t f0x688_32;
    uint8_t _pad_0x68c[20];
    uint32_t f0x6a0_32;
    uint32_t f0x6a4_32;
    uint32_t f0x6a8_32;
    uint8_t _pad_0x6ac[20];
    uint32_t f0x6c0_32;
    uint32_t f0x6c4_32;
    uint32_t f0x6c8_32;
    uint8_t _pad_0x6cc[20];
    uint32_t f0x6e0_32;
    uint32_t f0x6e4_32;
    uint32_t f0x6e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418afc40_0) == 1772, "");
#define s_1418af920_0 class_146726d30

struct s_1418af710_1;
struct s_1418af760_0;
#define s_1418af920_0 class_146726d30
struct class_146726d30;
struct s_1418afc40_0;
struct s_140118050_0;
struct s_140015390_0;

void sub_1418af710(struct s_145153cc0_0 *a1, struct s_1418af710_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1418af760(struct s_1418af760_0 *a1, void *a2);
void sub_1418af920(struct s_1418af920_0 *a1, void *a2);
void sub_1418afc40(struct s_1418afc40_0 *a1, struct s_1418afc40_1 *a2);

#ifdef __cplusplus
}
#endif
