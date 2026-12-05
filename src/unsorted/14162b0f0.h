#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162b0f0_33 s_1400eedf0_33

struct s_14162b0f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5524];
    uint32_t f0x15a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162b0f0_0) == 5544, "");
struct s_14162b0f0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162b0f0_32) == 4592, "");

struct s_14162b0f0_0;

void sub_14162b0f0(struct s_14162b0f0_0 *a1);

#ifdef __cplusplus
}
#endif
