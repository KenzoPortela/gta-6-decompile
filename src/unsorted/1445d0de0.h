#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d0de0_0 s_1402bc310_32

struct s_1445d0de0_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d0de0_32) == 392, "");

struct s_1402bc310_32;

uint64_t sub_1445d0de0(struct s_1445d0de0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
