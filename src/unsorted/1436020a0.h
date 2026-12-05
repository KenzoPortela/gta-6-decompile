#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_1436020a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436020a0_0) == 20, "");

struct s_1436020a0_0;
struct s_1400704c0_1;

int8_t sub_1436020a0(struct s_1436020a0_0 *a1, struct s_144e6e530_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
