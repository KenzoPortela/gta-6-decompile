#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193b1e0_33 s_1400fe1d0_32
#define s_14193b1e0_34 s_1400beae0_2

struct s_14193b1e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193b1e0_32) == 16, "");

extern uint64_t g_14a9f72e0;
extern uint8_t g_14a9f72e8[];

void sub_14193b1a0(uint32_t a1, void *a2);
void sub_14193b1e0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
