#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145180ce0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145180ce0_0) == 48, "");

struct s_1402b5780_2;
struct s_145180ce0_0;

void sub_145180cd0(struct s_145180ce0_0 *a1, uint8_t a2, uint8_t a3, struct s_1402b5780_2 *a4);
void sub_145180ce0(struct s_145180ce0_0 *a1, uint8_t a2, uint8_t a3, struct s_1402b5780_2 *a4);

#ifdef __cplusplus
}
#endif
