#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141999490_32 s_1400016d0_33
#define s_141999950_0 s_140aa1510_0
#define s_141999490_16 s_140003c30_33
#define s_141999490_35 s_14125d280_16
#define s_141999490_36 s_1404e8b90_33
#define s_141999490_37 s_140211a60_33

struct s_141999490_33 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[5934];
    uint32_t f0x1740_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999490_33) == 5956, "");
struct s_141999490_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3247];
    uint32_t f0xcc0_32;
    uint8_t _pad_0xcc4[28];
    uint8_t f0xce0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999490_34) == 3297, "");

struct class_14640f810;
struct s_140003c30_33;
struct s_140aa1510_0;

void sub_141999950(struct s_141999950_0 *a1);

#ifdef __cplusplus
}
#endif
