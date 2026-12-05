#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d5d890_34 s_1400016d0_33
#define s_141d5d890_35 s_1400016d0_33
#define s_141d5df80_32 s_1400016d0_33
#define s_141d5df80_34 s_1400016d0_33
#define s_141d5d890_0 s_140f03270_0
#define s_141d5df80_0 s_140f03270_0
#define s_141d5d890_32 s_140040480_0
#define s_141d5d890_36 s_1401adb40_0
#define s_141d5d890_37 s_1400044d0_32
#define s_141d5df80_33 s_1400019e0_34
#define s_141d5df80_35 s_1400019e0_34
#define s_141d5df80_36 s_14000b5b0_33

struct s_141d5d890_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[79];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d5d890_33) == 169, "");

struct s_140f03270_0;
struct s_140f03270_0;

extern v128_t g_1492ac910;
extern uint32_t g_1492ac91c;

void sub_141d5d890(struct s_141d5d890_0 *a1, uint32_t a2, uint128_t a3);
void sub_141d5df80(struct s_141d5df80_0 *a1, float a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
