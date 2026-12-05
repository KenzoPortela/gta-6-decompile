#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa6940_32 s_14003aff0_32

struct s_141fa6940_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[120];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa6940_0) == 144, "");

struct s_141fa6940_0;

void sub_141fa6940(struct s_141fa6940_0 *a1);

#ifdef __cplusplus
}
#endif
