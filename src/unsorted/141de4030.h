#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141de4030_32 s_140001550_32
#define s_141de4030_33 s_140001550_33

struct s_141de4030_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[127];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[127];
            uint8_t f0x100_8;
            uint8_t _pad_0x101[19];
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint32_t f0x120_32;
            uint8_t f0x124_8;
            uint64_t f0x125_64;
            uint8_t _pad_0x12d[7];
            uint64_t f0x134_64;
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[16];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[64];
            uint32_t f0x198_32;
            uint8_t f0x19c_8;
            uint32_t f0x19d_32;
            uint8_t f0x1a1_8;
            uint8_t _pad_0x1a2[1];
            uint8_t f0x1a3_8;
            uint64_t f0x1a4_64;
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[8];
            uint64_t f0x1b8_64;
            uint64_t f0x1c0_64;
            uint64_t f0x1c8_64;
            uint64_t f0x1d0_64;
            uint8_t f0x1d8_8;
            uint8_t _pad_0x1d9[3];
            uint32_t f0x1dc_32;
            uint16_t f0x1e0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[300];
            uint32_t f0x12c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141de4030_0) == 482, "");

struct s_141de4030_0;

int32_t sub_141de4030(struct s_141de4030_0 *a1);

#ifdef __cplusplus
}
#endif
