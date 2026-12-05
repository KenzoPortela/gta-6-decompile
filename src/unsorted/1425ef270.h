#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425ef270_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ef270_0) == 96, "");

struct s_1425ef270_0;

void sub_1425ef270(struct s_1425ef270_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
