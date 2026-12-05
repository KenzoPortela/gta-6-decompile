#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448158e0_0 s_140d1a6d0_34
#define s_1448158e0_32 s_14000d780_32
#define s_1448158e0_33 s_14000d780_32
#define s_1448158e0_34 s_14000d780_32
#define s_140d1a6d0_34 s_14037f780_34

struct s_1448158e0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448158e0_1) == 16, "");

struct s_14037f780_34;
struct s_1448158e0_1;

void sub_1448158e0(struct s_1448158e0_0 *a1, struct s_1448158e0_1 *a2);

#ifdef __cplusplus
}
#endif
