#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142dc5fd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6128];
    uint32_t f0x1800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5fd0_0) == 6148, "");
struct s_142dc5fd0_32 {
    uint8_t _pad_0x0[5593];
    uint8_t f0x15d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc5fd0_32) == 5594, "");

struct s_142dc5fd0_0;

void sub_142dc5fd0(struct s_142dc5fd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
