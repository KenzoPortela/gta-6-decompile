#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14194fa90_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194fa90_0) == 36, "");

struct s_14194fa90_0;

void sub_14194fa90(struct s_14194fa90_0 *a1, struct s_14194fa90_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
