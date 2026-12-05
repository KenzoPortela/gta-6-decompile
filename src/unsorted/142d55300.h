#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d55300_0 s_1400016d0_33
#define s_142d553d0_32 s_1400016d0_33
#define s_142d55300_1 s_140001440_32
#define s_142d55300_32 s_140001440_32
#define s_142d55300_33 s_140050480_35
#define s_142d553d0_33 s_1403ea020_36

struct s_142d55300_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[824];
    uint8_t f0x340_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d55300_34) == 833, "");

struct s_1400016d0_33;
struct s_140001440_32;

void sub_142d55300(struct s_142d55300_0 *a1, struct s_142d55300_1 *a2);
void sub_142d553d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
