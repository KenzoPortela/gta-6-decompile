#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141984310_0 s_14133a950_0
#define s_141984310_1 s_14007bb30_1
#define s_141984410_1 s_1401cb630_33

struct s_141984410_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[824];
            uint32_t f0x338_32;
            uint8_t _pad_0x33c[4];
            uint64_t f0x340_64;
            uint64_t f0x348_64;
            uint8_t _pad_0x350[16];
            uint64_t f0x360_64;
            uint8_t _pad_0x368[56];
            uint64_t f0x3a0_64;
            uint8_t _pad_0x3a8[32];
            uint32_t f0x3c8_32;
            uint8_t _pad_0x3cc[16];
            uint64_t f0x3dc_64;
            uint8_t _pad_0x3e4[3];
            uint8_t f0x3e7_8;
            uint64_t f0x3e8_64;
            uint32_t f0x3f0_32;
            uint8_t _pad_0x3f4[4];
            uint64_t f0x3f8_64;
            uint32_t f0x400_32;
            uint8_t _pad_0x404[4];
            uint64_t f0x408_64;
            uint32_t f0x410_32;
            uint8_t _pad_0x414[4];
            uint64_t f0x418_64;
            uint32_t f0x420_32;
            uint8_t _pad_0x424[4];
            uint64_t f0x428_64;
            uint32_t f0x430_32;
            uint8_t _pad_0x434[4];
            uint64_t f0x438_64;
            uint32_t f0x440_32;
            uint8_t _pad_0x444[4];
            uint64_t f0x448_64;
            uint32_t f0x450_32;
            uint8_t _pad_0x454[4];
            uint64_t f0x458_64;
            uint32_t f0x460_32;
            uint8_t _pad_0x464[4];
            uint64_t f0x468_64;
            uint32_t f0x470_32;
            uint8_t _pad_0x474[4];
            uint64_t f0x478_64;
            uint32_t f0x480_32;
            uint8_t _pad_0x484[4];
            uint64_t f0x488_64;
            uint32_t f0x490_32;
            uint8_t _pad_0x494[4];
            uint64_t f0x498_64;
            uint32_t f0x4a0_32;
            uint8_t _pad_0x4a4[4];
            uint64_t f0x4a8_64;
            uint32_t f0x4b0_32;
            uint8_t _pad_0x4b4[4];
            uint64_t f0x4b8_64;
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[4];
            uint64_t f0x4c8_64;
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[4];
            uint64_t f0x4d8_64;
            uint32_t f0x4e0_32;
            uint8_t _pad_0x4e4[312];
            uint64_t f0x61c_64;
            uint8_t _pad_0x624[4];
            uint32_t f0x628_32;
            uint8_t _pad_0x62c[20];
            uint64_t f0x640_64;
            uint32_t f0x648_32;
            uint64_t f0x64c_64;
            uint8_t _pad_0x654[4];
            uint8_t f0x658_8;
            uint8_t _pad_0x659[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1615];
            uint8_t f0x64f_8;
            uint8_t _pad1_0x650[2];
            uint64_t f0x652_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141984410_0) == 1626, "");
struct s_141984660_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[256];
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint64_t f0x128_64;
            uint8_t _pad_0x130[40];
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[8];
            uint32_t f0x174_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[292];
            uint64_t f0x124_64;
            uint32_t f0x12c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141984660_0) == 376, "");

struct s_14133a950_0;
struct s_14007bb30_1;
struct s_141984410_0;
struct s_1401cb630_33;
struct s_141984660_0;

void sub_141984310(struct s_141984310_0 *a1, struct s_141984310_1 *a2);
struct s_141984410_0 *sub_141984410(struct s_141984410_0 *a1, struct s_141984410_1 *a2);
struct s_141984660_0 *sub_141984660(struct s_141984660_0 *a1);

#ifdef __cplusplus
}
#endif
