#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141900350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[359];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint64_t f0x1a0_64;
            uint64_t f0x1a8_64;
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[32];
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint8_t _pad_0x1f0[32];
            uint32_t f0x210_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[44];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900350_0) == 532, "");
struct s_1419003c0_0 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[405];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419003c0_0) == 412, "");

struct s_141900350_0;
struct s_1419003c0_0;

uint128_t sub_141900350(struct s_141900350_0 *a1);
void sub_1419003c0(struct s_1419003c0_0 *a1);

#ifdef __cplusplus
}
#endif
