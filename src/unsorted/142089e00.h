#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412362a0_1 s_14025a090_1

struct s_142089e00_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089e00_1) == 209, "");

struct s_14025a090_1;
struct s_142089e00_1;

void sub_142089e00(struct s_1412362a0_1 *a1, struct s_142089e00_1 *a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
