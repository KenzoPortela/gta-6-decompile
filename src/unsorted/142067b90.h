#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142067b90_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067b90_0) == 82, "");
struct s_142067b90_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067b90_1) == 82, "");

struct s_142067b90_0;
struct s_142067b90_1;

void sub_142067b90(struct s_142067b90_0 *a1, struct s_142067b90_1 *a2);

#ifdef __cplusplus
}
#endif
