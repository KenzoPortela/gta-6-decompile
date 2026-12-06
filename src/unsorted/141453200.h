#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141453200_0 {
    uint8_t _pad_0x0[692];
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[8];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[28816];
    uint32_t f0x7358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141453200_0) == 29532, "");

struct s_141453200_0;

int32_t sub_141453200(struct s_141453200_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
