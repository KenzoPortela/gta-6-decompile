#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141669940_33 s_1400016d0_33
#define s_141669940_1 s_1401936f0_32
#define s_141669a70_0 s_1401936f0_32
#define s_141669a70_32 s_1401936f0_33
#define s_141669a70_36 s_1401f6780_35
#define s_141669940_32 s_1400cb1a0_38
#define s_141669940_34 s_140001440_32
#define s_141669940_35 s_140001440_32
#define s_141669940_36 s_14071ba00_33
#define s_141669a70_33 s_1400955c0_34
#define s_141669a70_34 s_1400095a0_32
#define s_141669a70_35 s_1400095a0_32

struct s_141669940_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[280];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141669940_0) == 364, "");

struct s_141669940_0;
struct s_1401936f0_32;
struct s_1401936f0_32;

extern uint8_t g_1499fa268[];
extern uint8_t g_1499fa274;

void sub_141669940(struct s_141669940_0 *a1, struct s_141669940_1 *a2);
int8_t sub_141669a70(struct s_141669a70_0 *a1);

#ifdef __cplusplus
}
#endif
