#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c47130_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[168];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[120];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[56];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[40];
            uint64_t f0x1d0_64;
            uint8_t _pad_0x1d8[56];
            uint64_t f0x210_64;
            uint8_t _pad_0x218[8];
            uint64_t f0x220_64;
            uint8_t _pad_0x228[56];
            uint64_t f0x260_64;
            uint8_t _pad_0x268[8];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[488];
            uint64_t f0x460_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47130_0) == 1128, "");

struct s_141c47130_0;

void sub_141c47130(struct s_141c47130_0 *a1, uint8_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
