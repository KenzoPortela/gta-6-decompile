#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144282c20_0 s_140007f80_0
#define s_144282c50_0 s_140007f80_0
#define s_144282c70_0 s_140007f80_0
#define s_144282ce0_0 s_140007f80_0
#define s_144282d80_0 s_140007f80_0
#define s_144282f90_0 s_140007f80_0
#define s_1442830b0_0 s_140007f80_0
#define s_144282c70_32 s_140309be0_32
#define s_144282ce0_32 s_140309be0_32
#define s_144282d80_32 s_140309be0_32
#define s_144282c70_33 s_1407fe150_1
#define s_144282f90_33 s_1411ae720_33
#define s_1442830b0_32 s_14423ba40_32
#define s_1442830b0_33 s_141672710_33
#define s_1442830b0_34 s_1401a1ca0_37

struct s_144282f90_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144282f90_32) == 64, "");

struct class_1465bfae0;
struct class_1466c7160;

void sub_144282c20(struct class_1466c7160 *a1);
void sub_144282ce0(struct class_1465bfae0 *a1);
void sub_144282d80(struct class_1465bfae0 *a1, uint32_t a2);
void sub_144282f90(struct class_1465bfae0 *a1, void *a2);
uint64_t sub_1442830b0(struct class_1465bfae0 *a1);

#ifdef __cplusplus
}
#endif
