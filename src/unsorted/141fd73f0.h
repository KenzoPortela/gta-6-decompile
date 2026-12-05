#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd73f0_1 s_1402735c0_35

struct s_141fd73f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[204];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd73f0_32) == 220, "");

struct s_1402735c0_35;

int32_t sub_141fd73f0(void *a1, struct s_141fd73f0_1 *a2);

#ifdef __cplusplus
}
#endif
