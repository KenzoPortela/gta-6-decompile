#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142112d40_3 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142112d40_3) == 32, "");
struct s_142112d40_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[55];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142112d40_32) == 108, "");

struct s_142112d40_3;

void class_1463362e0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_142112d40_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
