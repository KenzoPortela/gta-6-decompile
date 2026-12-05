#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143629640_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[5];
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t _pad_0x3f[1];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[53];
            uint64_t f0x35_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143629640_0) == 68, "");

struct s_143629640_0;

struct s_143629640_0 *sub_143629640(struct s_143629640_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
