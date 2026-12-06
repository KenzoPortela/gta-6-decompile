#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c2c410_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c2c410_32) == 24, "");
#define s_141c2c410_0 class_1463a0480

struct class_1463a0480;

uint64_t sub_141c2c410(struct class_1463a0480 *a1, uint64_t a2, int64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
