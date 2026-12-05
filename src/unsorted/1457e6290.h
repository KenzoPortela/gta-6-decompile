#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e6290_0 s_1400016d0_33
#define s_1457e62f0_0 s_141417060_0

struct s_1457e6360_0 {
    uint8_t _pad_0x0[69000];
    uint32_t f0x10d88_32;
    uint32_t f0x10d8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e6360_0) == 69008, "");

struct s_1400016d0_33;
struct s_141417060_0;
struct s_1457e6360_0;

extern uint32_t g_14a02e22c;

void sub_1457e6290(struct s_1457e6290_0 *a1, float a2);
int32_t sub_1457e62f0(struct s_1457e62f0_0 *a1, uint64_t a2);
void sub_1457e6360(struct s_1457e6360_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
