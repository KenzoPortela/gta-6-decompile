#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142515b00_32 s_14207edd0_36

struct s_142515b00_1 {
    uint8_t _pad_0x0[1166];
    uint8_t f0x48e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142515b00_1) == 1167, "");

struct s_142515b00_1;

void sub_142515b00(uint64_t a1, struct s_142515b00_1 *a2);

#ifdef __cplusplus
}
#endif
