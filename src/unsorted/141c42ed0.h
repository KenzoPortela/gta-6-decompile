#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c439b0_2 s_141c42f10_3
#define s_141c45240_3 s_141c42f10_3
#define s_141c42f10_32 s_140003730_35
#define s_141c439b0_32 s_140003730_35
#define s_141c43f30_33 s_140003730_35
#define s_141c43f30_34 s_140003730_35
#define s_141c43f30_35 s_140003730_35
#define s_141c43f30_36 s_140003730_35
#define s_141c43f30_37 s_14007c4d0_32
#define s_141c43f30_38 s_1400525e0_33
#define s_141c43f30_39 s_140006c10_32
#define s_141c450e0_32 s_14002cd70_41
#define s_141c450e0_33 s_140003730_35
#define s_141c45240_32 s_140003730_35
#define s_141c45240_33 s_140003730_35
#define s_141c45240_34 s_140003730_35
#define s_141c45240_35 s_140003730_35
#define s_141c45240_36 s_14004a9e0_33
#define s_1453d8fb0_0 s_14072e590_33

struct s_141c42f10_3 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42f10_3) == 121, "");
struct s_141c42f10_16 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c42f10_16) == 108, "");
struct s_141c43f30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c43f30_32) == 16, "");
#define s_141c450e0_1 class_146696f80
#define s_141c42f10_0 class_146726d30
#define s_141c439b0_0 class_146726d30
#define s_141c43f30_0 class_146726d30
#define s_141c45240_0 class_146726d30

struct class_146726d30;
struct s_141c42f10_16;
struct s_141c42f10_3;
struct s_141c42f10_3;
#define s_141c43f30_0 class_146726d30
struct class_146726d30;
#define s_141c450e0_1 class_146696f80
struct class_146696f80;
struct s_141c42f10_3;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
struct s_14072e590_33;

extern v128_t g_14abbed40;
extern uint32_t g_14abbed50;
extern uint32_t g_14abbed5c;
extern uint32_t g_14abbed60;

struct s_141c42f10_16 *sub_141c42f10(struct class_146726d30 *a1, void *a2, int32_t a3, struct s_141c42f10_3 *a4);
int32_t sub_141c439b0(struct class_146726d30 *a1, struct s_141c450e0_1 *a2, struct s_141c439b0_2 *a3);
void sub_141c43f30(struct s_141c43f30_0 *a1, struct s_141c450e0_1 *a2, uint64_t a3);
void sub_141c450e0(struct s_1453d8fb0_0 *a1, struct s_141c450e0_1 *a2, uint16_t a3, void *a4);
void sub_141c45240(struct class_146726d30 *a1, struct s_144f64640_0 *a2, int32_t a3, struct s_141c45240_3 *a4);

#ifdef __cplusplus
}
#endif
