#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d27020_0 s_1400f1680_0
#define s_141d27020_33 s_1400fb5b0_33
#define s_141d27020_34 s_140088f00_0

struct s_141d27020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d27020_32) == 16, "");

struct s_1400f1680_0;

void sub_141d27020(struct s_141d27020_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
