#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14362a0e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[3];
            uint64_t f0x2f_64;
            uint8_t _pad_0x37[9];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362a0e0_0) == 70, "");

struct s_14362a0e0_0;

struct s_14362a0e0_0 *sub_14362a0e0(struct s_14362a0e0_0 *a1);

#ifdef __cplusplus
}
#endif
