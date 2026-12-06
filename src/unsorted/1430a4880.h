#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430a4880_32 s_14000a690_32
#define s_1430a4880_33 s_1400ce820_33

struct s_1430a4880_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a4880_0) == 16, "");

struct s_1430a4880_0;

uint64_t sub_1430a4880(struct s_1430a4880_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
