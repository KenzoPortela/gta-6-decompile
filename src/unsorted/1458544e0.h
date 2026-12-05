#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458544e0_32 s_1400016d0_33
#define s_145854670_1 s_1400016d0_33
#define s_1458546c0_0 s_140321750_0
#define s_145854740_0 s_1406ca770_0
#define s_145854670_2 s_141b389e0_1
#define s_1458544e0_33 s_140001440_34
#define s_145854740_32 s_1406e4800_33
#define s_141b389e0_0 s_1406ca770_0
#define s_141b39340_1 s_1400016d0_33

struct s_145854650_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145854650_0) == 29, "");
#define s_1458544e0_0 class_146669180

struct class_146669180;
struct s_1406ca770_0;
struct s_1400016d0_33;
struct s_145854650_0;
struct s_1400016d0_33;
struct s_141b389e0_1;
struct s_140321750_0;
struct s_1406ca770_0;

void sub_1458544e0(struct class_146669180 *a1);
struct s_145854650_0 *sub_145854650(struct s_145854650_0 *a1, void *a2);
int32_t sub_145854670(struct s_141b389e0_0 *a1, struct s_145854670_1 *a2, struct s_145854670_2 *a3);
int32_t sub_1458546c0(struct s_1458546c0_0 *a1, uint32_t a2);
int32_t sub_145854740(struct s_145854740_0 *a1, struct s_141b39340_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
