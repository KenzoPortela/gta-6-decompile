#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e3fab0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3fab0_0) == 25, "");

struct s_144e3fab0_0;

extern const uint8_t g_1462eb420[];

uint64_t sub_144e3fab0(struct s_144e3fab0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
