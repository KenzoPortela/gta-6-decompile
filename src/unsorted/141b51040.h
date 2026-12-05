#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b510d0_0 s_140007b80_0
#define s_141b510d0_1 s_140045f20_0
#define s_141b51110_33 s_140014c60_34

struct s_141b51110_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b51110_32) == 32, "");

struct s_141191ba0_0;
struct s_141485670_0;
struct s_140007b80_0;
struct s_140045f20_0;

void sub_141b51040(void *a1, void *a2, uint64_t a3);
struct s_141b510d0_0 *sub_141b510d0(struct s_141b510d0_0 *a1, struct s_141b510d0_1 *a2);
int32_t sub_141b51110(struct s_141485670_0 *a1, void *a2, struct s_141191ba0_0 *a3);

#ifdef __cplusplus
}
#endif
