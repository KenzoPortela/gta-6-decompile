#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db72f0_34 s_142db7130_33
#define s_142db72f0_32 s_140001440_34
#define s_142db72f0_33 s_140001440_34
#define s_142db72f0_35 s_140001440_34

struct s_142db72f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db72f0_0) == 21, "");

struct s_142db72f0_0;

void sub_142db72f0(struct s_142db72f0_0 *a1);

#ifdef __cplusplus
}
#endif
