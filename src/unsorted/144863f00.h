#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144863f00_32 s_140036d30_32

struct s_144863f00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144863f00_0) == 16, "");

struct s_144863f00_0;

void sub_144863f00(struct s_144863f00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
