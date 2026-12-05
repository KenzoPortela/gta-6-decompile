#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457f9b00_0 s_1400056a0_0
#define s_1457f9b00_33 s_14003aff0_32

struct s_1457f9b00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457f9b00_32) == 16, "");

struct s_1400056a0_0;

void sub_1457f9b00(struct s_1457f9b00_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
