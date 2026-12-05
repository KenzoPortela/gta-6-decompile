#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418eaf10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418eaf10_1) == 41, "");

struct class_1463f0340;
struct s_1418eaf10_1;

void sub_1418eaf10(struct class_1463f0340 *a1, struct s_1418eaf10_1 *a2);

#ifdef __cplusplus
}
#endif
