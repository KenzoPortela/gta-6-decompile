#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14314e210_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314e210_0) == 40, "");

struct s_14314e210_0;

int32_t sub_14314e210(struct s_14314e210_0 *a1, uint32_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
