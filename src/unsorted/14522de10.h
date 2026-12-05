#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14522de10_32 s_1401338a0_32
#define s_14522e020_0 s_1402ca680_2

struct s_14522de10_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522de10_33) == 16, "");

struct s_1402ca680_2;

extern uint32_t g_146911660;
extern uint32_t g_1478a9984;

int8_t sub_14522de10(void);
void sub_14522e020(struct s_14522e020_0 *a1);

#ifdef __cplusplus
}
#endif
