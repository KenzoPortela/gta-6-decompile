#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d756f0_37 s_1400016d0_33
#define s_141d756f0_43 s_14002cd70_0
#define s_141d756f0_40 s_1402b2330_0
#define s_141d756f0_0 s_141980ca0_0
#define s_141d75670_32 s_140001440_34
#define s_141d756f0_32 s_140001550_32
#define s_141d756f0_33 s_140001440_34
#define s_141d756f0_34 s_140001440_34
#define s_141d756f0_36 s_141cfc1e0_33
#define s_141d756f0_39 s_140003a10_33
#define s_141d756f0_41 s_14005bce0_43
#define s_141d756f0_44 s_14005bce0_43
#define s_141d756f0_45 s_1400095a0_32
#define s_141d756f0_46 s_140003a10_33
#define s_141d756f0_47 s_14005bce0_43
#define s_141d756f0_48 s_1400095a0_32
#define s_141d756f0_49 s_14004af20_35
#define s_141d756f0_50 s_140001550_33
#define s_141d756f0_51 s_14004af20_35
#define s_141d756f0_52 s_1401947f0_32
#define s_141d756f0_53 s_140001440_32
#define s_141d756f0_55 s_140001440_32
#define s_141d756f0_56 s_14004af20_35

struct s_141d756f0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d756f0_35) == 32, "");
struct s_141d756f0_54 {
    uint8_t _pad_0x0[5072];
    uint32_t f0x13d0_32;
    uint8_t _pad_0x13d4[12];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[552];
    uint32_t f0x1610_32;
    uint8_t _pad_0x1614[12];
    uint64_t f0x1620_64;
    uint8_t _pad_0x1628[10848];
    uint32_t f0x4088_32;
    uint8_t _pad_0x408c[4];
    uint64_t f0x4090_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d756f0_54) == 16536, "");
#define s_141d756f0_38 class_1462e6510
#define s_141d756f0_42 class_14653e240

struct s_141980ca0_0;

void sub_141d75670(void *a1);
void sub_141d756f0(struct s_141d756f0_0 *a1);

#ifdef __cplusplus
}
#endif
