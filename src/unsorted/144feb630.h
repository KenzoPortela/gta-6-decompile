#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144feb630_0 s_140117d30_32
#define s_144feb630_33 s_140003340_34

struct s_144feb630_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144feb630_32) == 1624, "");

struct s_140117d30_32;

void *sub_144feb630(struct s_144feb630_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
