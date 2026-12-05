#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c08f20_33 s_140014c20_0

struct s_144c08f20_32 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c08f20_32) == 768, "");

void sub_144c08f20(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
