#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253c1d0_1 s_14253c1d0_0

struct s_14253c1d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[15];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c1d0_0) == 97, "");

struct s_14253c1d0_0;
struct s_14253c1d0_0;

void sub_14253c1d0(struct s_14253c1d0_0 *a1, struct s_14253c1d0_1 *a2);

#ifdef __cplusplus
}
#endif
