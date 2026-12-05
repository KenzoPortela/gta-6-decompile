#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142096ab0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint16_t f0x2_16;
            uint8_t _pad1_0x4[2];
            uint16_t f0x6_16;
            uint8_t _pad1_0x8[2];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[2];
            uint16_t f0xe_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142096ab0_0) == 16, "");

struct s_142096ab0_0;

void sub_142096ab0(struct s_142096ab0_0 *a1);

#ifdef __cplusplus
}
#endif
