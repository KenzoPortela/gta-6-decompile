#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432efbf0_34 s_1402a4600_36

struct s_1432efbf0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efbf0_32) == 56, "");
struct s_1432efbf0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432efbf0_33) == 24, "");

int8_t sub_1432efbf0(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
