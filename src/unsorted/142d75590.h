#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d75590_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d75590_0) == 120, "");

struct s_142d75590_0;

int32_t sub_142d75590(struct s_142d75590_0 *a1, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
