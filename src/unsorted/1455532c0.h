#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455532c0_32 s_140001550_32
#define s_1455532c0_33 s_140003a10_33
#define s_1455532c0_34 s_140003fc0_33
#define s_1455532c0_35 s_140003a10_33
#define s_1455532c0_36 s_140003a10_33
#define s_1455532c0_37 s_140003a10_33

struct s_1455532c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint16_t f0x1_16;
            uint64_t f0x3_64;
            uint8_t _pad_0xb[3];
            uint64_t f0xe_64;
            uint32_t f0x16_32;
            uint64_t f0x1a_64;
            uint32_t f0x22_32;
            uint16_t f0x26_16;
            uint8_t _pad_0x28[16];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint32_t f0x3e_32;
            uint16_t f0x42_16;
            uint64_t f0x44_64;
            uint8_t _pad_0x4c[3];
            uint16_t f0x4f_16;
            uint8_t f0x51_8;
            uint64_t f0x52_64;
            uint8_t f0x5a_8;
            uint8_t _pad_0x5b[120];
            uint64_t f0xd3_64;
            uint8_t f0xdb_8;
            uint16_t f0xdc_16;
            uint8_t f0xde_8;
            uint8_t _pad_0xdf[16];
            uint64_t f0xef_64;
            uint16_t f0xf7_16;
            uint8_t f0xf9_8;
            uint32_t f0xfa_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint32_t f0xa_32;
            uint8_t _pad1_0xe[61];
            uint32_t f0x4b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455532c0_0) == 254, "");

struct s_1455532c0_0;

struct s_1455532c0_0 *sub_1455532c0(struct s_1455532c0_0 *a1);

#ifdef __cplusplus
}
#endif
