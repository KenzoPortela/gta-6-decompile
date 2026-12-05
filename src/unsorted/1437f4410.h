#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437f4410_36 s_1400016d0_33
#define s_1437f4410_35 s_14002cd70_0
#define s_1437f4410_33 s_140fdd7d0_51
#define s_1437f4410_32 s_140001550_32
#define s_1437f4410_34 s_1400095a0_32
#define s_1437f4410_37 s_140003ab0_36
#define s_1437f4410_38 s_1400095a0_32
#define s_1437f4410_40 s_1412c4d70_33
#define s_1437f4410_41 s_140003340_34
#define s_1437f4410_42 s_140003a10_33
#define s_1437f4410_43 s_14000b810_32
#define s_1437f4410_44 s_140003a10_33
#define s_1437f4410_45 s_140003a10_33
#define s_1437f4410_46 s_142a81be0_0
#define s_1437f4410_47 s_140068c00_35

struct s_1437f4410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f4410_0) == 128, "");
struct s_1437f4410_39 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[2];
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437f4410_39) == 158, "");

struct s_1437f4410_0;

void sub_1437f4410(struct s_1437f4410_0 *a1);

#ifdef __cplusplus
}
#endif
