#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b272b0_32 s_1400016d0_33
#define s_145b273b0_32 s_1400016d0_33
#define s_145b27650_1 s_1400016d0_33
#define s_145b27800_35 s_1400016d0_33
#define s_145b271c0_0 s_1401774e0_36
#define s_145b27650_33 s_1403ab770_0
#define s_145b27650_0 s_140406f40_0
#define s_145b272b0_34 s_1403f9cf0_33
#define s_145b27650_32 s_1400019e0_34
#define s_145b27800_32 s_140001550_32
#define s_145b27800_33 s_140003a10_33
#define s_145b27800_34 s_140003fc0_33
#define s_145b27800_38 s_14000cce0_38

struct s_145b272b0_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b272b0_33) == 1416, "");
struct s_145b273b0_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b273b0_33) == 1416, "");
struct s_145b273b0_34 {
    uint8_t _pad_0x0[192];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[16];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[11];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b273b0_34) == 256, "");
struct s_145b27800_37 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b27800_37) == 1416, "");
#define s_145b27800_36 class_1463e5de0
#define s_145b27220_0 class_146519cc0
#define s_145b272b0_0 class_146519cc0
#define s_145b273b0_0 class_146519cc0
#define s_145b27800_0 class_146519cc0

struct class_146519cc0;
struct s_140406f40_0;
struct s_1400016d0_33;

extern uint8_t g_14908fd68[];
extern uint8_t g_14908fd6c[];
extern uint32_t g_14908fd70;
extern uint32_t g_14908fd74;

void sub_145b271c0(struct class_146519cc0 *a1);
void sub_145b27220(struct class_146519cc0 *a1);
void sub_145b272b0(struct class_146519cc0 *a1);
void sub_145b273b0(struct class_146519cc0 *a1);
uint64_t sub_145b27650(struct s_145b27650_0 *a1, struct s_145b27650_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint8_t a10);
void sub_145b27800(struct class_146519cc0 *a1);

#ifdef __cplusplus
}
#endif
