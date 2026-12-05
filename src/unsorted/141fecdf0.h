#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fecdf0_0 s_1417b0170_0

struct s_141fecdf0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15352];
    uint32_t f0x3c00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fecdf0_1) == 15364, "");

struct s_1417b0170_0;
struct s_141fecdf0_1;

void sub_141fecdf0(struct s_141fecdf0_0 *a1, struct s_141fecdf0_1 *a2);

#ifdef __cplusplus
}
#endif
