#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255c8d0_0 s_1409a1c30_32
#define s_14255c8d0_32 s_1409a1c30_36
#define s_14255c8d0_33 s_1409a1c30_37
#define s_14255c8d0_34 s_1409a1c30_42
#define s_14255c8d0_35 s_1409a1c30_43
#define s_14255c8d0_1 s_14105c640_32
#define s_14255c8d0_36 s_14105c640_32

struct s_14255c8d0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c8d0_37) == 24, "");

struct s_1409a1c30_32;
struct s_14105c640_32;

void sub_14255c8d0(struct s_14255c8d0_0 *a1, struct s_14255c8d0_1 *a2);

#ifdef __cplusplus
}
#endif
