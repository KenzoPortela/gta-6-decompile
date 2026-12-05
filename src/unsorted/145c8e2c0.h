#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8e2c0_1 s_1400548c0_2

struct s_145c8e2c0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8e2c0_0) == 136, "");

struct s_145c8e2c0_0;
struct s_1400548c0_2;

void sub_145c8e2c0(struct s_145c8e2c0_0 *a1, struct s_145c8e2c0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
