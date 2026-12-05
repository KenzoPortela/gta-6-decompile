#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419cfec0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[3];
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cfec0_0) == 16, "");

struct s_1419cfec0_0;

struct s_1419cfec0_0 *sub_1419cfec0(struct s_1419cfec0_0 *a1);

#ifdef __cplusplus
}
#endif
