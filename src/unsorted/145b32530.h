#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b32530_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[164];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[6];
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[513];
            uint32_t f0x2d0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[197];
            uint64_t f0xc5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b32530_0) == 724, "");

struct s_145b32530_0;

int32_t sub_145b32530(struct s_145b32530_0 *a1);

#ifdef __cplusplus
}
#endif
