#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141794fa0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794fa0_1) == 40, "");
struct s_141794fa0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794fa0_32) == 48, "");
struct s_141794fa0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794fa0_33) == 24, "");

struct s_141794fa0_1;

void sub_141794fa0(uint64_t a1, struct s_141794fa0_1 *a2);

#ifdef __cplusplus
}
#endif
