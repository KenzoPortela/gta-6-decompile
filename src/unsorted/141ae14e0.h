#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ae1510_2 s_1400016d0_33
#define s_141ae1510_36 s_1400016d0_33
#define s_141ae1510_40 s_1400016d0_33
#define s_141ae1510_46 s_1400016d0_33
#define s_141ae1510_33 s_14000bb40_32
#define s_141ae1510_34 s_1401f7500_47
#define s_141ae1510_37 s_1402e5390_43
#define s_141ae1510_39 s_1401f7500_47
#define s_141ae1510_42 s_140003c30_33
#define s_141ae1510_44 s_140001440_34
#define s_141ae1510_47 s_1405d1f50_32
#define s_141ae1510_48 s_140007210_32
#define s_141ae1510_49 s_140001440_32
#define s_141ae1510_50 s_140001440_32
#define s_141ae1510_51 s_1403fb050_39
#define s_141ae1510_52 s_140001440_34
#define s_141ae1510_53 s_1400882c0_35
#define s_141ae1510_54 s_140001440_32
#define s_141ae1510_55 s_1400882c0_35
#define s_141ae1510_56 s_140007210_32
#define s_141ae1510_57 s_140aa9f30_33
#define s_141ae1510_58 s_14003d350_38
#define s_141ae1510_59 s_14003d350_38
#define s_141ae1510_60 s_140080cb0_32

struct s_141ae1510_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae1510_32) == 1200, "");
struct s_141ae1510_43 {
    uint8_t _pad_0x0[1272];
    uint32_t f0x4f8_32;
    uint8_t _pad_0x4fc[72];
    union { uint32_t f0x544_32; float f0x544_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae1510_43) == 1352, "");
#define s_141ae1510_0 class_1462e6510
#define s_141ae1510_41 class_1462e68f0
#define s_141ae1510_35 class_146377ed0
#define s_141ae1510_38 class_146377ed0
#define s_141ae1510_45 class_146377ed0

#define s_141ae1510_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

extern const uint8_t g_1463d2d68[];
extern uint8_t g_1480079e0[];

void sub_141ae14e0(uint64_t a1, uint32_t a2, uint32_t a3);
void sub_141ae1510(struct s_141ae1510_0 *a1, uint8_t a2, struct s_141ae1510_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
