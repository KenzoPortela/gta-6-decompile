#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14540cfb0_32 s_1400016d0_33
#define s_14540cfb0_1 s_1408bcf50_0
#define s_14540d230_1 s_1408bcf50_0
#define s_14540d230_0 s_1408be9b0_0
#define s_14540d620_0 s_1408be9b0_0
#define s_14540ca30_0 s_1410261f0_2
#define s_14540caf0_0 s_1400cb830_32
#define s_14540caf0_33 s_1401bd830_32
#define s_14540caf0_34 s_1401f6e60_49
#define s_14540cf70_0 s_140070340_33
#define s_14540cfb0_34 s_1401bd830_32
#define s_14540d1f0_32 s_1400095a0_32
#define s_14540d230_32 s_1401bd830_32
#define s_14540d230_34 s_14540d230_33
#define s_14540d3a0_33 s_140005030_32
#define s_14540d3a0_35 s_140038110_0
#define s_14540d4a0_32 s_140057970_32
#define s_14540d510_33 s_140005030_32
#define s_14540d510_35 s_140038110_0
#define s_14540d620_32 s_1400095a0_32
#define s_14540d620_33 s_1400095a0_32
#define s_14540d620_34 s_1401bd830_32
#define s_1451a8cd0_1 s_140847270_0
#define s_1451a8cd0_2 s_1400044d0_32

struct s_14540caf0_32 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[272];
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540caf0_32) == 816, "");
struct s_14540cbd0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[108];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[108];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[108];
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint8_t f0x268_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[615];
            uint8_t f0x267_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540cbd0_1) == 617, "");
struct s_14540cfb0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540cfb0_33) == 152, "");
struct s_14540d230_33 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[48];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[52];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540d230_33) == 140, "");
struct s_14540d3a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540d3a0_32) == 18, "");
struct s_14540d3a0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540d3a0_34) == 16, "");
struct s_14540d510_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540d510_32) == 18, "");
struct s_14540d510_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540d510_34) == 16, "");
struct s_14540d620_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14540d620_1) == 160, "");

struct s_1408be9b0_0;
struct s_140847270_0;
struct s_1400044d0_32;
struct s_1410261f0_2;
struct s_1400cb830_32;
struct s_14540cbd0_1;
struct s_140070340_33;
struct s_1408bcf50_0;
struct s_1408be9b0_0;
struct s_1408bcf50_0;
struct s_1408be9b0_0;
struct s_14540d620_1;

extern uint8_t g_1497dfe1c[];
extern uint64_t g_1499a3160;
extern uint16_t g_1499a3168;
extern uint64_t g_1499a3178;
extern uint8_t g_1499a3180[];
extern uint64_t g_1499a3190;
extern uint8_t g_1499a3198[];

uint64_t sub_14540ca30(struct s_14540ca30_0 *a1);
uint64_t sub_14540caf0(struct s_14540caf0_0 *a1, void *a2, struct s_1451a8cd0_1 *a3, struct s_1451a8cd0_2 *a4);
uint64_t sub_14540cbd0(struct s_1408be9b0_0 *a1, struct s_14540cbd0_1 *a2);
void sub_14540cf70(struct s_14540cf70_0 *a1);
uint64_t sub_14540cfb0(struct s_1408be9b0_0 *a1, struct s_14540cfb0_1 *a2);
uint64_t sub_14540d1f0(uint32_t a1);
int8_t sub_14540d230(struct s_14540d230_0 *a1, struct s_14540d230_1 *a2);
void *sub_14540d3a0(int32_t a1, int32_t a2);
void *sub_14540d4a0(int32_t a1);
void *sub_14540d510(int32_t a1, int32_t a2);
int8_t sub_14540d620(struct s_14540d620_0 *a1, struct s_14540d620_1 *a2);

#ifdef __cplusplus
}
#endif
