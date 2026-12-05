#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a131f0_33 s_1400016d0_33
#define s_141a13ae0_0 s_1400016d0_33
#define s_141a12f90_0 s_1401e87d0_0
#define s_141a131f0_32 s_1408e6660_32
#define s_141a131f0_35 s_1408e6660_36
#define s_141a12d60_32 s_14005bce0_47
#define s_141a12d60_33 s_140001440_32
#define s_141a12d60_34 s_140101200_32
#define s_141a12d60_35 s_1403ac530_32
#define s_141a12ef0_33 s_1418be420_35
#define s_141a12f90_32 s_140002320_36
#define s_141a131f0_34 s_140007210_32
#define s_141a131f0_36 s_14000b5b0_33
#define s_141a131f0_37 s_14000b5b0_33
#define s_141a131f0_38 s_14000b5b0_33
#define s_141a131f0_39 s_14000b5b0_33
#define s_141a13ae0_35 s_140007210_32

struct s_141a13ae0_33 {
    uint8_t _pad_0x0[565];
    uint8_t f0x235_8;
    uint8_t _pad_0x236[2202];
    uint64_t f0xad0_64;
    uint32_t f0xad8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a13ae0_33) == 2780, "");
struct s_141a13ae0_34 {
    uint8_t _pad_0x0[5124];
    union { uint32_t f0x1404_32; float f0x1404_f32; };
    uint8_t _pad_0x1408[8];
    union { uint32_t f0x1410_32; float f0x1410_f32; };
    uint8_t _pad_0x1414[4];
    uint32_t f0x1418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a13ae0_34) == 5148, "");
#define s_141a12ef0_32 class_1462e6510
#define s_141a13ae0_32 class_1463e5de0
#define s_141a12ef0_0 class_146523ca0
#define s_141a131f0_0 class_146523ca0

struct class_146523ca0;
struct s_1400016d0_33;

__regs_t sub_141a12ef0(struct class_146523ca0 *a1, uint64_t a2);
uint64_t sub_141a12f90(struct class_146523ca0 *a1);
void sub_141a131f0(struct class_146523ca0 *a1);
void sub_141a13ae0(struct s_141a13ae0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
