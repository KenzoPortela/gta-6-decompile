#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e38b30_1 s_140bb2c30_34
#define s_141e38b30_32 s_140001550_32
#define s_141e38b30_33 s_140003fc0_33
#define s_141e38b30_37 s_140003a10_33

struct s_141e38b30_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38b30_0) == 20, "");
struct s_141e38b30_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[36];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38b30_34) == 80, "");
struct s_141e38b30_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38b30_35) == 28, "");
struct s_141e38b30_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[108];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38b30_36) == 236, "");
struct s_141e38b30_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[110];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e38b30_38) == 236, "");

struct s_141e38b30_0;
struct s_140bb2c30_34;

void sub_141e38b30(struct s_141e38b30_0 *a1, struct s_141e38b30_1 *a2);

#ifdef __cplusplus
}
#endif
