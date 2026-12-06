#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469c220_32 s_1403d3dd0_33
#define s_14469c220_33 s_1403d3dd0_33
#define s_14469c220_35 s_141b971a0_32
#define s_14469c220_36 s_140001440_32
#define s_14469c220_37 s_14060e130_33
#define s_14469c220_38 s_14060e130_33
#define s_1412eb360_0 s_1400016d0_33

struct s_14469c220_34 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c220_34) == 625, "");
#define s_14469c220_0 class_146660100

struct s_1400016d0_33;
#define s_14469c220_0 class_146660100
struct class_146660100;

int32_t sub_14469c220(struct s_14469c220_0 *a1, uint32_t a2, uint32_t a3, struct s_1412eb360_0 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
