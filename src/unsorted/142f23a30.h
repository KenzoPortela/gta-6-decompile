#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f23a30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5184];
            uint8_t f0x1440_8;
            uint8_t _pad_0x1441[367];
            uint16_t f0x15b0_16;
            uint8_t _pad_0x15b2[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5552];
            uint32_t f0x15b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f23a30_0) == 5556, "");

struct s_142f23a30_0;

void sub_142f23a30(struct s_142f23a30_0 *a1);

#ifdef __cplusplus
}
#endif
