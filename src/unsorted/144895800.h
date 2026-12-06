#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144895800_32 s_14005b720_33

struct s_144895800_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144895800_0) == 16, "");

struct s_144895800_0;

uint64_t sub_144895800(struct s_144895800_0 *a1);

#ifdef __cplusplus
}
#endif
