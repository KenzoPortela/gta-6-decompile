#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0e410_1 s_140143bb0_42

struct s_141b0e410_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[12];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0e410_0) == 328, "");

struct s_141b0e410_0;
struct s_140143bb0_42;

uint64_t sub_141b0e410(struct s_141b0e410_0 *a1, struct s_141b0e410_1 *a2);

#ifdef __cplusplus
}
#endif
