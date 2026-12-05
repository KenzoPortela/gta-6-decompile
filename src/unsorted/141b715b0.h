#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b71610_34 s_1400016d0_33
#define s_141b71860_1 s_1400016d0_33
#define s_141b71e40_0 s_1400016d0_33
#define s_141b71610_0 s_1405295c0_0
#define s_141b71610_32 s_140001550_32
#define s_141b71610_35 s_140003a10_33
#define s_141b71610_36 s_140003a10_33
#define s_141b71860_32 s_140da58e0_33
#define s_141b71e40_32 s_1405777f0_32
#define s_141b71e40_33 s_14022a9b0_33
#define s_141b71e40_34 s_1402772f0_35
#define s_140888de0_0 s_14049c2d0_0
#define s_1440dfe50_0 s_1400cb5a0_34

struct s_141b715b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7384];
    uint8_t f0x1ce8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b715b0_0) == 7401, "");
struct s_141b71610_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[54];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b71610_33) == 140, "");

struct s_14049c2d0_0;
struct s_141b715b0_0;
struct s_1405295c0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400cb5a0_34;

extern uint32_t g_149aa3320;
extern uint32_t g_149aa3324;

void sub_141b715b0(struct s_141b715b0_0 *a1);
void sub_141b715f0(struct s_140888de0_0 *a1);
void sub_141b71610(struct s_141b71610_0 *a1);
int32_t sub_141b71860(struct s_1440dfe50_0 *a1, struct s_141b71860_1 *a2, uint32_t a3);
int8_t sub_141b71e40(struct s_141b71e40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
