#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cece40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[20];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cece40_0) == 48, "");

struct s_141cece40_0;

void sub_141cece40(struct s_141cece40_0 *a1, struct s_141cece40_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
