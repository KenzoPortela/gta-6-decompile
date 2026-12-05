#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14242a010_1 s_1400ff730_0

struct s_14242a010_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242a010_32) == 24, "");

struct s_1400ff730_0;

int32_t class_1461ddad0__vf12(uint64_t a1, struct s_14242a010_1 *a2);

#ifdef __cplusplus
}
#endif
