#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14164fb50_1 s_1400016d0_33

struct s_14164fb50_32 {
    uint8_t _pad_0x0[7536];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
    uint8_t _pad_0x1d7a[20774];
    uint32_t f0x6ea0_32;
    uint32_t f0x6ea4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fb50_32) == 28328, "");
struct s_14164fb50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[20];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fb50_33) == 113, "");
struct s_14164fb50_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[1231];
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[116];
            uint8_t f0x55c_8;
            uint8_t _pad_0x55d[8];
            uint8_t f0x565_8;
            uint8_t f0x566_8;
            uint8_t _pad_0x567[1];
            uint32_t f0x568_32;
            uint32_t f0x56c_32;
            uint8_t _pad_0x570[128];
            uint32_t f0x5f0_32;
            uint8_t _pad_0x5f4[676];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1387];
            uint8_t f0x56b_8;
            uint8_t _pad1_0x56c[2];
            uint8_t f0x56e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fb50_34) == 2288, "");
struct s_14164fb50_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164fb50_35) == 10, "");
#define s_14164fb50_0 class_1462e6510

#define s_14164fb50_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

int32_t sub_14164fb50(struct s_14164fb50_0 *a1, struct s_14164fb50_1 *a2);

#ifdef __cplusplus
}
#endif
