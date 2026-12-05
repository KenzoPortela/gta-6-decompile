#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14167b6d0_0 s_1408c1130_0
#define s_14167b6d0_32 s_1400095a0_32
#define s_14167b6d0_35 s_140066dc0_40

struct s_14167b6d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6d0_33) == 16, "");
struct s_14167b6d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167b6d0_34) == 40, "");

struct s_1408c1130_0;

void sub_14167b6d0(struct s_14167b6d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
