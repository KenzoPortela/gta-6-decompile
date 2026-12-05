#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b3e830_34 s_14007b980_0
#define s_141b3ec70_33 s_14007b980_0
#define s_141b3e830_32 s_140001550_32
#define s_141b3e830_35 s_140003a10_33
#define s_141b3e830_36 s_140003a10_33
#define s_141b3e830_37 s_140003a10_33

struct s_141b3e830_3 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[24];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[44];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[6];
    uint8_t f0x8c_8;
    uint32_t f0x8d_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3e830_3) == 145, "");
#define s_141b3ec70_0 class_1465f9670
#define s_141b3e830_33 class_1465fb480
#define s_141b3ec70_32 class_1465fb480

struct class_1465f9670;
struct s_140140740_2;
struct s_141b3e830_3;

void sub_141b3ec70(struct class_1465f9670 *a1);

#ifdef __cplusplus
}
#endif
