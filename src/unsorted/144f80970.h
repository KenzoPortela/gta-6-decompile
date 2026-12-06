#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f80990_32 s_140001440_32

struct s_144f80990_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f80990_0) == 341, "");

struct s_144f80990_0;

uint64_t sub_144f80970(void *a1, struct s_144f80990_0 *a2);
void *sub_144f80990(struct s_144f80990_0 *a1);

#ifdef __cplusplus
}
#endif
