#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418eff80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[15];
            uint32_t f0x1f_32;
            uint8_t _pad_0x23[1];
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint16_t f0x21_16;
            uint8_t _pad1_0x23[5];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eff80_0) == 42, "");

struct s_1418eff80_0;

struct s_1418eff80_0 *sub_1418eff80(struct s_1418eff80_0 *a1);

#ifdef __cplusplus
}
#endif
