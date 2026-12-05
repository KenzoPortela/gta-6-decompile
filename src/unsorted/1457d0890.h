#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457d0890_33 s_1400016d0_33
#define s_1457d0a50_32 s_1400016d0_33
#define s_1457d0c20_32 s_1400016d0_33
#define s_1457d0890_0 s_1409f59d0_0
#define s_1457d0a50_0 s_1409f59d0_0
#define s_1457d0c20_0 s_1409f59d0_0
#define s_1457d0c20_1 s_1457d0890_32
#define s_1457d0890_34 s_140007210_32
#define s_1457d0a50_33 s_140003340_34

struct s_1457d0890_32 {
    uint8_t _pad_0x0[1236];
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
    uint8_t _pad_0x4d8[56];
    union { uint32_t f0x510_32; float f0x510_f32; };
    uint8_t _pad_0x514[196];
    uint32_t f0x5d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d0890_32) == 1500, "");

struct class_14640ee90;
struct s_1457d0890_32;

extern const uint8_t g_146171168[];

uint128_t sub_1457d0890(struct class_14640ee90 *a1);
int32_t sub_1457d0a50(struct class_14640ee90 *a1);
float sub_1457d0c20(struct class_14640ee90 *a1, struct s_1457d0c20_1 *a2);

#ifdef __cplusplus
}
#endif
