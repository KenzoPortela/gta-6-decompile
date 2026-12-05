#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c294f0_32 s_140001550_32
#define s_141c294f0_33 s_140003a10_33
#define s_141c294f0_35 s_141868090_35

struct s_141c294f0_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c294f0_34) == 5240, "");

int32_t sub_141c294f0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
