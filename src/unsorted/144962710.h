#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144962710_0 s_140095400_0
#define s_144962710_33 s_140040480_32

struct s_144962710_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144962710_32) == 24, "");

struct s_140095400_0;

uint64_t sub_144962710(struct s_144962710_0 *a1);

#ifdef __cplusplus
}
#endif
