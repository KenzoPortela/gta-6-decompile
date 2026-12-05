#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145271bd0_0 s_140004c80_0
#define s_1452713f0_33 s_14007b980_0
#define s_145271670_0 s_14007b980_0
#define s_145271670_2 s_1407ccb30_0
#define s_1452718b0_0 s_1400560b0_39
#define s_1452718e0_0 s_144da4110_0
#define s_145271980_32 s_140001550_32
#define s_145271980_33 s_14043c940_33
#define s_145271980_34 s_14006e770_32
#define s_145271980_35 s_140003730_35
#define s_145271bd0_32 s_140040480_0
#define s_145272990_0 s_14007b980_0

struct s_1452713f0_32 {
    uint8_t _pad_0x0[19496];
    uint16_t f0x4c28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452713f0_32) == 19498, "");
struct s_145271c60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint8_t f0x9c_8;
    uint8_t _pad_0x9d[3];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145271c60_32) == 168, "");
struct s_1452722a0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452722a0_32) == 32, "");

struct s_14007b980_0;
struct s_1407ccb30_0;
struct s_1400560b0_39;
struct s_144da4110_0;
struct s_140004c80_0;
struct s_14007b980_0;

extern uint8_t g_14764e6ca;
extern uint8_t g_14764e6d0[];
extern uint64_t g_14764e750;
extern uint32_t g_14764e758;
extern uint32_t g_14764e760;
extern uint64_t g_14764e768;
extern uint8_t g_14aa33ea0[];
extern uint8_t g_14aa33eb0[];
extern v128_t g_14aa33ed0;
extern v128_t g_14aa33f28;
extern v128_t g_14aa33f2c;
extern uint8_t g_14aa33f30[];
extern uint8_t g_14aa33f34[];
extern uint32_t g_14aa33fc8;
extern uint32_t g_14aa33fcc;
extern uint32_t g_14aa33fd4;
extern uint32_t g_14aa34068;
extern uint32_t g_14aa3406c;
extern uint32_t g_14aa34074;
extern uint32_t g_14aa34108;
extern uint32_t g_14aa3410c;
extern uint32_t g_14aa34114;
extern uint8_t g_14aa34198[];
extern uint8_t g_14aa3419a;

void sub_1452713f0(uint128_t a1);
int32_t sub_1452715f0(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4);
int32_t sub_145271620(uint32_t a1, uint8_t a2, uint32_t a3, float a4);
int32_t sub_145271650(uint32_t a1, void *a2);
int32_t sub_145271670(struct s_145271670_0 *a1, uint8_t a2, struct s_145271670_2 *a3);
void sub_145271690(uint64_t a1);
void sub_1452718b0(struct s_1452718b0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1452718e0(struct s_1452718e0_0 *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_145271980(void);
int8_t sub_145271bd0(struct s_145271bd0_0 *a1, uint32_t a2);
void sub_145271c60(void);
void sub_1452722a0(struct s_145272990_0 *a1);

#ifdef __cplusplus
}
#endif
