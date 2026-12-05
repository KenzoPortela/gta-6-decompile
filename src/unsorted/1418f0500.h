#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f0500_32 s_1400016d0_33
#define s_1418f0500_3 s_1402529b0_3
#define s_1418f0500_33 s_140004220_32
#define s_1418f0500_35 s_1412cbbf0_3
#define s_1418f0500_36 s_140058310_32

struct s_1418f0500_1 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[4845];
    uint8_t f0x1327_8;
    uint8_t _pad_0x1328[704];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[1];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
    uint32_t f0x1810_32;
    uint8_t f0x1814_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0500_1) == 6165, "");
struct s_1418f0500_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[131];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f0500_34) == 160, "");

struct s_1418f0500_1;
struct s_1402529b0_3;

extern uint64_t g_149e49740;
extern uint64_t g_149e49758;
extern uint64_t g_149e49780;
extern uint64_t g_149e49788;
extern uint64_t g_149e497b8;
extern uint64_t g_149e497c0;

void class_14667a0d0__vf5(uint64_t a1, struct s_1418f0500_1 *a2, uint64_t a3, struct s_1418f0500_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
