#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14363f960_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363f960_0) == 28, "");

struct s_140173500_0;
struct s_14363f960_0;

void sub_14363f960(struct s_14363f960_0 *a1, struct s_140173500_0 *a2);

#ifdef __cplusplus
}
#endif
