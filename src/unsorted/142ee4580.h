#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ee45a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee45a0_0) == 69, "");

struct s_142ee45a0_0;

void *sub_142ee4580(struct s_142ee45a0_0 *a1);
uint64_t sub_142ee45a0(struct s_142ee45a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
