#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f83060_32 s_140001550_32
#define s_141f83060_33 s_140003fc0_33
#define s_141f83060_34 s_140014c20_0
#define s_141f83060_35 s_140003a10_33
#define s_141f83060_36 s_140014c20_0

struct s_141f83060_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[324];
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint16_t f0x178_16;
            uint8_t _pad_0x17a[2];
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint64_t f0x188_64;
            uint32_t f0x190_32;
            uint8_t _pad_0x194[4];
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[7936];
            uint64_t f0x20a0_64;
            uint32_t f0x20a8_32;
            uint8_t f0x20ac_8;
            uint8_t f0x20ad_8;
            uint8_t f0x20ae_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[376];
            uint64_t f0x198_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83060_0) == 8367, "");
struct s_141f83060_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[324];
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint16_t f0x178_16;
    uint8_t _pad_0x17a[2];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[8];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[7928];
    uint64_t f0x2098_64;
    uint64_t f0x20a0_64;
    uint32_t f0x20a8_32;
    uint8_t f0x20ac_8;
    uint8_t f0x20ad_8;
    uint8_t f0x20ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83060_1) == 8367, "");

struct s_141f83060_0;
struct s_141f83060_1;

struct s_141f83060_0 *sub_141f83060(struct s_141f83060_0 *a1, struct s_141f83060_1 *a2);

#ifdef __cplusplus
}
#endif
