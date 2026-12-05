#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449625a0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449625a0_32) == 12, "");
struct s_1449625a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449625a0_33) == 24, "");

void sub_1449625a0(void *a1);

#ifdef __cplusplus
}
#endif
