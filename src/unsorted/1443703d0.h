#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443703d0_0 s_14055fa30_33
#define s_1443703d0_32 s_1400189b0_35
#define s_1443703d0_33 s_1400189b0_35

struct s_1443703d0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443703d0_1) == 25, "");

struct s_14055fa30_33;
struct s_1443703d0_1;

void sub_1443703d0(struct s_1443703d0_0 *a1, struct s_1443703d0_1 *a2);

#ifdef __cplusplus
}
#endif
