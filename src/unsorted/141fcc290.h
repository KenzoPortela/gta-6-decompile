#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fcc290_32 s_140034e90_1
#define s_141fcc290_34 s_14000b810_32

struct s_141fcc290_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcc290_0) == 40, "");
struct s_141fcc290_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcc290_33) == 176, "");

struct s_141fcc290_0;

void sub_141fcc290(struct s_141fcc290_0 *a1);

#ifdef __cplusplus
}
#endif
