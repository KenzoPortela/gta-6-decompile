#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d17760_32 s_1402bd670_32
#define s_144d17760_33 s_144d0d390_36

struct s_144d17760_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d17760_0) == 24, "");

struct s_144d17760_0;

uint64_t sub_144d17760(struct s_144d17760_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
