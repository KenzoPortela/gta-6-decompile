#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459943f0_0 s_14036ec40_0
#define s_1459943f0_32 s_14039dc10_41
#define s_1459943f0_37 s_14039dc10_41
#define s_145994e30_0 s_14039dc10_41
#define s_145994930_0 s_14133ea40_0
#define s_145995fa0_2 s_141571630_0
#define s_1459943f0_33 s_14001de10_33
#define s_1459943f0_35 s_14001de10_33
#define s_1459943f0_36 s_140006c10_32
#define s_1459943f0_39 s_14062a410_0
#define s_145994b70_0 s_140005a50_0
#define s_145994e30_33 s_14039dc10_71
#define s_145994e30_34 s_14039dc10_72
#define s_145994e30_35 s_14039dc10_71
#define s_145994e30_36 s_14039dc10_72
#define s_145995430_32 s_14001de10_33
#define s_145995430_34 s_14001de10_33
#define s_145995430_36 s_14001de10_33
#define s_145995430_38 s_14001de10_33
#define s_145995430_39 s_14001cf20_0
#define s_145995d50_3 s_14001bfc0_32
#define s_145995d50_33 s_14001bfc0_32
#define s_145995e70_0 s_1400702e0_0
#define s_145995e70_1 s_140137a60_0
#define s_145995e70_35 s_140057c80_38
#define s_145996180_1 s_1400668b0_32
#define s_141a59070_0 s_141571630_0
#define s_141c04160_1 s_141571630_0

struct s_1459943f0_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459943f0_34) == 15160, "");
struct s_1459943f0_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459943f0_38) == 56, "");
struct s_145994e30_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[36];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[6];
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145994e30_1) == 79, "");
struct s_145995430_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995430_0) == 176, "");
struct s_145995430_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995430_33) == 15160, "");
struct s_145995430_35 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995430_35) == 15160, "");
struct s_145995430_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995430_37) == 15160, "");
struct s_145995d50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995d50_32) == 12, "");
struct s_145995e70_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995e70_33) == 56, "");
struct s_145995e70_34 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145995e70_34) == 336, "");
#define s_145994e30_32 class_146696f80
#define s_145995e70_2 class_146696f80
#define s_145995e70_32 class_146696f80
#define s_145995fa0_32 class_146696f80
#define s_145994e30_2 class_146699020

struct class_146697800;
struct class_1466998a0;
struct s_14133ea40_1;
struct s_141571630_0;
struct s_141571630_0;
struct s_14133ea40_0;
struct s_140005a50_0;
struct s_14039dc10_41;
struct s_145994e30_1;
struct s_145995430_0;
struct s_14001bfc0_32;
struct s_1400702e0_0;
struct s_140137a60_0;
struct s_141571630_0;
struct s_1400668b0_32;

void sub_1459943f0(struct class_146697800 *a1, struct class_1466998a0 *a2);
void sub_1459948e0(struct s_145994930_0 *a1, void *a2, struct s_14133ea40_1 *a3, void *a4);
uint128_t sub_145994930(struct s_145994930_0 *a1, struct s_145994b70_0 *a2, struct s_14133ea40_1 *a3, void *a4);
int32_t sub_1459949e0(struct s_145994e30_0 *a1, struct s_145994e30_1 *a2, struct class_1466998a0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint8_t a13);
uint128_t sub_145994b70(struct s_145994b70_0 *a1, void *a2, void *a3);
void sub_145994e30(struct s_145994e30_0 *a1, struct s_145994e30_1 *a2, struct class_1466998a0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint8_t a10);
int32_t sub_145995430(struct s_145995430_0 *a1, void *a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10);
uint128_t sub_145995c60(void *a1, void *a2, void *a3);
void sub_145995cc0(struct class_1466998a0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
void sub_145995d50(void *a1, void *a2, void *a3, struct s_145995d50_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7);
int32_t sub_145995e70(struct s_145995e70_0 *a1, struct s_145995e70_1 *a2, struct class_1466998a0 *a3, uint64_t a4, uint64_t a5);
void sub_145995fa0(void *a1, struct s_141a59070_0 *a2, struct s_145995fa0_2 *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_145996130(void *a1, void *a2, void *a3, void *a4);
void sub_145996180(void *a1, struct s_145996180_1 *a2, struct class_1466998a0 *a3, struct s_141c04160_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_145996390(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
