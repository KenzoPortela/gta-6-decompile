#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a75ab0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a75ab0_0) == 41, "");

struct class_146633e00;
struct s_145a75ab0_0;

int8_t sub_145a75ab0(struct s_145a75ab0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
