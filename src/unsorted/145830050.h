#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302dc0_1 s_1400016d0_33

struct s_1458300a0_0 {
    uint8_t _pad_0x0[53];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[10];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458300a0_0) == 80, "");

struct s_1400016d0_33;
struct s_1458300a0_0;

void sub_145830050(uint32_t a1, struct s_145302dc0_1 *a2);
void sub_1458300a0(struct s_1458300a0_0 *a1, struct s_145302dc0_1 *a2);

#ifdef __cplusplus
}
#endif
