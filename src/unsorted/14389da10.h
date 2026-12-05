#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14389da10_0 s_141b84030_0
#define s_14389da10_33 s_141b84030_33
#define s_14389da10_2 s_14029c530_1
#define s_14389da10_32 s_140001440_32
#define s_14389da10_35 s_140001440_32
#define s_14389da10_36 s_140007210_32
#define s_14389da10_37 s_140007210_32

struct s_14389da10_34 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[191];
    uint8_t f0x1eb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14389da10_34) == 492, "");

struct s_141b84030_0;
struct s_14029c530_1;

void sub_14389da10(struct s_14389da10_0 *a1, void *a2, struct s_14389da10_2 *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
