#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1445e9100_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e9100_0) == 48, "");
struct s_1445e9100_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e9100_32) == 160, "");
struct s_1445e9100_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e9100_33) == 24, "");

struct s_1445e9100_0;

void sub_1445e9100(struct s_1445e9100_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
