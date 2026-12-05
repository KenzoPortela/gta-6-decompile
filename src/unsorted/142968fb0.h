#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142968fb0_0 s_140863ea0_0
#define s_142968fb0_32 s_140001550_32
#define s_142968fb0_33 s_140003a10_33
#define s_142968fb0_34 s_14000bb80_33

struct s_142968fb0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968fb0_35) == 52, "");

struct s_140863ea0_0;

void sub_142968fb0(struct s_142968fb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
