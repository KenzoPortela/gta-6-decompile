#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145161c50_32 s_1400095e0_35

struct s_145161c50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161c50_0) == 16, "");

struct s_145161c50_0;

void sub_145161c50(struct s_145161c50_0 *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
