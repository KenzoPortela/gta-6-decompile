#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe4360_33 s_14002eb40_36
#define s_141fe4360_34 s_1400095e0_35
#define s_141fe4360_35 s_14002eb40_36
#define s_141fe4360_36 s_14002eb40_36
#define s_141fe4360_37 s_1400095e0_35

struct s_141fe4360_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4360_0) == 48, "");
struct s_141fe4360_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4360_32) == 40, "");

struct s_141fe4360_0;

void sub_141fe4360(struct s_141fe4360_0 *a1);

#ifdef __cplusplus
}
#endif
