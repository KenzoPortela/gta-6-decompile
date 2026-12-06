#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a47430_0 s_141831030_0
#define s_142a47170_1 s_140003340_34
#define s_142a47170_32 s_140014c20_0
#define s_142a471b0_1 s_1400554e0_0
#define s_142a47230_1 s_1404e1ec0_0
#define s_142a47230_32 s_140001550_32
#define s_142a47230_33 s_140014c20_0
#define s_142a47230_34 s_140001550_33
#define s_142a47230_35 s_1400e0280_47
#define s_142a47340_3 s_14025f720_0
#define s_142a47340_32 s_142a47340_16
#define s_141559160_2 s_14025f720_0
#define s_141830ff0_0 s_14025f720_0

#define FD_SLOTS_class_146316540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146316540_vtbl { FD_SLOTS_class_146316540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316540_vtbl) == 40, "");
#define FD_FIELDS_class_146316540 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146316540 { union { struct class_146316540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316540) == 16, "");
struct s_142a471b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a471b0_0) == 16, "");
struct s_142a471f0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a471f0_32) == 104, "");
struct s_142a47340_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a47340_0) == 14, "");
struct s_142a47340_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[8];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[6];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a47340_16) == 102, "");
struct s_142a47750_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a47750_32) == 96, "");

struct class_14619acd0;
struct class_14631a410;
struct class_14659e650;
struct s_141559160_0;
struct s_14025f720_0;
struct s_14025f720_0;
struct s_140003340_34;
struct s_142a471b0_0;
struct s_1400554e0_0;
struct s_1404e1ec0_0;
struct s_142a47340_0;
struct s_14025f720_0;
struct s_141831030_0;

extern const uint8_t g_146316540[];
extern const uint8_t g_14631a410[];
extern uint32_t g_14696fb68;
extern uint64_t g_146970b08;
extern uint32_t g_146970b18;
extern uint32_t g_146970b38;
extern uint64_t g_146970b48;
extern uint32_t g_146970b58;
extern uint32_t g_14999aacc;

int8_t class_14631a4d0__vf0(uint64_t a1, void *a2);
void *class_14631a4d0__vf1(uint64_t a1, void *a2);
void *sub_142a47070(uint64_t a1, void *a2);
uint64_t sub_142a47090(uint64_t a1, uint64_t a2, void *a3);
void sub_142a470e0(struct s_141559160_0 *a1, struct s_141559160_2 *a2, void *a3, uint8_t a4);
uint64_t sub_142a47140(uint64_t a1, struct s_141830ff0_0 *a2, uint64_t a3, uint8_t a4);
int32_t sub_142a47170(void *a1, struct s_142a47170_1 *a2, void *a3);
struct class_14659e650 *class_14631a4d0__vf16(void);
struct s_142a471b0_1 *sub_142a471b0(struct s_142a471b0_0 *a1, struct s_142a471b0_1 *a2);
void sub_142a471f0(struct class_14619acd0 *a1, void *a2, void *a3);
float sub_142a47230(void *a1, struct s_142a47230_1 *a2, void *a3);
void sub_142a47340(struct s_142a47340_0 *a1, uint128_t a2, float a3, struct s_142a47340_3 *a4, uint64_t a5);
void *sub_142a47430(struct s_142a47430_0 *a1);
int8_t class_146316540__vf0(uint64_t a1, void *a2);
void *class_146316540__vf1(uint64_t a1, void *a2);
void sub_142a474c0(void *a1);
void sub_142a474d0(void *a1);
void sub_142a474e0(void *a1);
int8_t sub_142a474f0(uint32_t a1);
void sub_142a47520(void *a1);
void sub_142a47530(void *a1);
void sub_142a47540(void *a1);
int8_t sub_142a47550(uint32_t a1);
int8_t sub_142a47580(uint32_t a1);
void sub_142a475b0(void *a1);
struct class_14631a410 *sub_142a475c0(void);
void sub_142a47620(uint64_t a1, struct class_14631a410 *a2);
int8_t class_14631a410__vf0(uint64_t a1, void *a2);
void *class_14631a410__vf1(uint64_t a1, void *a2);
void sub_142a476b0(struct s_141559160_0 *a1, struct s_141559160_2 *a2, void *a3, uint8_t a4);
uint64_t sub_142a47710(uint64_t a1, struct s_141830ff0_0 *a2, uint64_t a3, uint8_t a4);
struct class_14659e650 *class_14631a410__vf16(void);
void sub_142a47750(struct class_14619acd0 *a1, void *a2, void *a3);
void sub_142a47790(void *a1);

#ifdef __cplusplus
}
#endif
