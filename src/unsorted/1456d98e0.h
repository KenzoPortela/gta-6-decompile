#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456d9970_0 s_1400016d0_33
#define s_1456d98e0_32 s_140001440_32
#define s_1456d9970_32 s_1400019e0_34

struct s_1456d98e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456d98e0_0) == 24, "");

struct s_1456d98e0_0;
struct s_1400016d0_33;

void sub_1456d98e0(struct s_1456d98e0_0 *a1);
void sub_1456d9970(struct s_1456d9970_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
