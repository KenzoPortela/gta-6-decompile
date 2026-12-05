#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a76bc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[80];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76bc0_0) == 86, "");

struct s_145a76bc0_0;

extern const v256_t g_14615e380;
extern const v256_t g_14615e3a0;

struct s_145a76bc0_0 *sub_145a76bc0(struct s_145a76bc0_0 *a1);

#ifdef __cplusplus
}
#endif
