#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141816960_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141816960_1) == 228, "");

struct class_1461ab1b0;
struct s_141816960_1;

extern const uint8_t g_1461ab020[];
extern const uint8_t g_1461ab1b0[];

void sub_141816950(struct class_1461ab1b0 *a1, struct s_141816960_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
