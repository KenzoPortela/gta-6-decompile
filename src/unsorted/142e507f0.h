#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e507f0_32 s_14000b5b0_33
#define s_142e507f0_33 s_140004ce0_1
#define s_142e50910_32 s_140001440_34
#define s_142e50910_33 s_142e507f0_34

struct s_142e507f0_34 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e507f0_34) == 16016, "");
#define s_142e507f0_35 class_1463851e0
#define s_142e50910_34 class_1463851e0

extern uint8_t g_14a4bbf8c[];
extern uint32_t g_14a4bbf90;

void sub_142e507f0(float a1, float a2);
void sub_142e50910(void);
float sub_142e509f0(void);

#ifdef __cplusplus
}
#endif
