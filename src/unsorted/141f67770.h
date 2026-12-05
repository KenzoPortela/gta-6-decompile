#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f67770_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4608];
    uint64_t f0x1230_64;
    uint64_t f0x1238_64;
    uint64_t f0x1240_64;
    uint64_t f0x1248_64;
    uint64_t f0x1250_64;
    uint32_t f0x1258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f67770_0) == 4700, "");

struct class_146187fe0;

void sub_141f67770(struct class_146187fe0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
