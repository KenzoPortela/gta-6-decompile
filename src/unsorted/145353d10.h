#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145353d10_33 s_14002cd70_0
#define s_145353d10_32 s_140198c50_0
#define s_145353d10_35 s_14005c700_43
#define s_145353d10_36 s_14058f8b0_34
#define s_145353d10_37 s_14058f8b0_34

struct s_145353d10_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[40];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145353d10_34) == 184, "");
#define s_145353d10_0 class_14653e240
#define s_145354820_0 class_14653e240

#define s_145353d10_0 class_14653e240
struct class_14653e240;
#define s_145354820_0 class_14653e240
struct class_14653e240;

void sub_145353d10(struct s_145353d10_0 *a1);
int32_t sub_145354820(struct s_145354820_0 *a1, uint8_t a2);
int8_t sub_1453549c0(uint32_t a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
