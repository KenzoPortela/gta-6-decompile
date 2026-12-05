#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc5300_32 s_140003fc0_36
#define s_141dc5300_33 s_140014c20_0
#define s_142afd0e0_0 s_140150f90_33

struct s_141dc5300_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc5300_3) == 16, "");

struct s_141dc5300_3;
struct s_140150f90_33;

void sub_141dc5300(struct s_142afd0e0_0 *a1, uint32_t a2, uint64_t a3, struct s_141dc5300_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
