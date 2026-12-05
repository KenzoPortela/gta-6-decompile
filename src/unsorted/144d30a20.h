#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412c7770_0 s_140ea9c60_2

struct s_144d30a20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d30a20_2) == 24, "");

struct s_140ea9c60_2;
struct s_144d30a20_2;

void sub_144d30a20(uint64_t a1, uint64_t a2, struct s_144d30a20_2 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
