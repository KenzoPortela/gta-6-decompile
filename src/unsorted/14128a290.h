#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14128a290_0 s_1400016d0_33
#define s_14128a290_34 s_1400016d0_33
#define s_14128a8f0_1 s_1400016d0_33
#define s_14128a9b0_1 s_1400016d0_33
#define s_14128ab10_0 s_1400016d0_33
#define s_14128ab10_1 s_1400016d0_33
#define s_14128ab10_32 s_1400016d0_33
#define s_14128ac60_0 s_1400016d0_33
#define s_14128aed0_1 s_1400016d0_33
#define s_14128a290_33 s_14031a940_35
#define s_14128a8f0_35 s_14031a940_35
#define s_14128a9b0_34 s_14031a940_35
#define s_14128aed0_0 s_1404a1f50_0
#define s_14128a290_36 s_1400019e0_34
#define s_14128a290_37 s_140040480_32
#define s_14128a290_38 s_140040480_32
#define s_14128a290_39 s_140001440_32
#define s_14128a290_40 s_140001440_32
#define s_14128a290_41 s_140040480_32
#define s_14128a8f0_32 s_140094bc0_1
#define s_14128a8f0_33 s_140007210_32
#define s_14128a9b0_32 s_1400019e0_34
#define s_14128ab10_2 s_1400095e0_32
#define s_14128ab10_33 s_140047cc0_0
#define s_14128ac60_32 s_14003d350_33
#define s_14128aed0_33 s_14003bf10_33
#define s_14128aed0_34 s_1400778c0_32
#define s_14128aed0_35 s_140036ff0_33
#define s_14128aed0_36 s_140007de0_32
#define s_14128aed0_37 s_14025f410_34
#define s_14128aed0_38 s_1400019e0_34
#define s_14128aed0_39 s_140036ff0_33
#define s_14128aed0_40 s_14049fe10_0
#define s_14128aed0_41 s_140005030_32
#define s_14128aed0_42 s_1400019e0_34
#define s_14128b4a0_32 s_1404a1da0_32

struct s_14128a290_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a290_1) == 96, "");
struct s_14128a290_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a290_35) == 57, "");
struct s_14128a9b0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a9b0_0) == 140, "");
struct s_14128b4a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128b4a0_1) == 68, "");
#define s_14128acf0_0 class_1462064c0
#define s_14128acf0_32 class_1462e6510
#define s_14128a290_32 class_1463e5de0
#define s_14128a8f0_34 class_1463e5de0
#define s_14128a9b0_33 class_1463e5de0
#define s_14128aed0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14128a290_1;
struct s_1400016d0_33;
struct s_14128a9b0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400095e0_32;
struct s_1400016d0_33;
#define s_14128acf0_0 class_1462064c0
struct class_1462064c0;
struct s_1404a1f50_0;
struct s_1400016d0_33;
struct s_14128b4a0_1;

extern uint8_t g_148001b70[];
extern uint8_t g_148001c94[];

void sub_14128a290(struct s_14128a290_0 *a1, struct s_14128a290_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5);
void sub_14128a8c0(void);
uint64_t sub_14128a8f0(void *a1, struct s_14128a8f0_1 *a2);
void sub_14128a9b0(struct s_14128a9b0_0 *a1, struct s_14128a9b0_1 *a2);
void sub_14128ab10(struct s_14128ab10_0 *a1, struct s_14128ab10_1 *a2, struct s_14128ab10_2 *a3);
void sub_14128ac60(struct s_14128ac60_0 *a1, uint8_t a2, uint8_t a3);
void sub_14128acf0(struct s_14128acf0_0 *a1, uint8_t a2);
void *sub_14128ad10(uint32_t a1);
void sub_14128aed0(struct s_14128aed0_0 *a1, struct s_14128aed0_1 *a2, int32_t a3, uint8_t a4, uint8_t a5);
int8_t sub_14128b4a0(uint32_t a1, struct s_14128b4a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
