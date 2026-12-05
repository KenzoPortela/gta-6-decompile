#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145598a70_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint16_t f0x28_16;
            uint8_t f0x2a_8;
            uint8_t _pad_0x2b[5];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[8];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[7];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[8];
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[91];
            uint64_t f0x5b_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145598a70_0) == 144, "");

struct s_145598a70_0;

struct s_145598a70_0 *sub_145598a70(struct s_145598a70_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
