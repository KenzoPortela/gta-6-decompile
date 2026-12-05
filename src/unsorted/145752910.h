#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145752910_0 s_1414f2dd0_0
#define s_145752910_32 s_140001440_34
#define s_145752910_34 s_140014c20_0
#define s_14133add0_0 s_140bf5280_0

struct s_145752910_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145752910_33) == 16, "");

struct s_140bf5280_0;
struct s_1414f2dd0_0;

void sub_145752910(struct s_145752910_0 *a1, uint32_t a2, struct s_14133add0_0 *a3);

#ifdef __cplusplus
}
#endif
