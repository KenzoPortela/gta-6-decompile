#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196aa80_32 s_1400016d0_33
#define s_14196aa80_0 s_140439100_0
#define s_14196aa80_33 s_140050480_35
#define s_14196aa80_35 s_140363a50_0
#define s_14196aa80_36 s_14001cf20_0
#define s_14196aa80_37 s_140002320_36
#define s_14196aa80_38 s_140002320_36
#define s_14196ac80_32 s_140004ce0_1
#define s_14196ad10_0 s_14008ace0_0
#define s_14196ad10_32 s_140002320_36
#define s_14196add0_1 s_140001440_32

struct s_14196aa80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[116];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196aa80_34) == 260, "");

struct class_14665a4f0;
struct s_14008ace0_0;
struct s_140001440_32;

extern uint64_t g_147effe30;

void sub_14196aa80(struct class_14665a4f0 *a1, uint8_t a2);
void sub_14196ac80(uint32_t a1, uint32_t a2);
struct s_14196ad10_0 *sub_14196acc0(void *a1, struct s_14196add0_1 *a2);
uint64_t sub_14196ad10(struct s_14196ad10_0 *a1, void *a2);
int8_t sub_14196adc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
