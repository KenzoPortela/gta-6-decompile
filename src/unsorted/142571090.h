#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142571090_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142571090_0) == 84, "");

struct s_142571090_0;

int8_t sub_142571090(struct s_142571090_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
