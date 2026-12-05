#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c00c0_1 s_1400d0d50_35

struct s_1430c00c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c00c0_0) == 16, "");

struct s_1430c00c0_0;
struct s_1400d0d50_35;

int8_t sub_1430c00c0(struct s_1430c00c0_0 *a1, struct s_1430c00c0_1 *a2);

#ifdef __cplusplus
}
#endif
