#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413cdb90_32 s_1406e5f20_0
#define s_1413cd130_0 s_1408491a0_0
#define s_1413cd130_32 s_14113da50_34
#define s_1413ccdf0_32 s_140001550_32
#define s_1413ccdf0_33 s_140003a10_33
#define s_1413ccdf0_34 s_14000bb80_33
#define s_1413ccdf0_35 s_140006c10_32
#define s_1413ccf20_32 s_140001550_32
#define s_1413ccf20_33 s_140003a10_33
#define s_1413ccf20_34 s_14000bb80_33
#define s_1413cd020_32 s_140001550_32
#define s_1413cd020_33 s_140003a10_33
#define s_1413cd020_34 s_1400bf480_34
#define s_1413cd020_35 s_1401004e0_35
#define s_1413cd290_1 s_140005030_32
#define s_1413cd290_32 s_140001440_32
#define s_1413cd290_33 s_14077d0f0_32
#define s_1413cd290_34 s_140040120_33
#define s_1413cd480_32 s_140001550_32
#define s_1413cd480_33 s_140003a10_33
#define s_1413cd480_34 s_1400bf480_34
#define s_1413cd820_1 s_1413cd480_34
#define s_1413cd990_1 s_1413cd480_34
#define s_1413cd480_35 s_1401004e0_35
#define s_1413cd480_36 s_14000b5b0_33
#define s_1413cd7d0_32 s_140001440_32
#define s_1413cd7d0_33 s_140102500_35
#define s_1413cd7d0_34 s_1400d5340_47
#define s_1413cd820_0 s_140d76910_1
#define s_1413cd820_32 s_1400f9c40_32
#define s_1413cd870_32 s_140001440_32
#define s_1413cd870_33 s_14015e250_0
#define s_1413cd8e0_32 s_140001440_32
#define s_1413cd8e0_33 s_140102500_35
#define s_1413cd950_32 s_140003730_35
#define s_1413cd990_32 s_1400f9c40_32
#define s_1413cdb90_33 s_14000b5b0_33
#define s_1413cdc20_32 s_14000bb80_34
#define s_1413cdc20_34 s_140703c50_36
#define s_1413cdc20_35 s_1400065c0_32

struct s_1413ccaa0_32 {
    uint8_t _pad_0x0[5120];
    uint32_t f0x1400_32;
    uint8_t _pad_0x1404[52];
    uint8_t f0x1438_8;
    uint8_t _pad_0x1439[7];
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ccaa0_32) == 5185, "");
struct s_1413cd870_34 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[915];
    uint8_t f0x48d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd870_34) == 1166, "");
struct s_1413cd8e0_34 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[86];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[284];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd8e0_34) == 535, "");
struct s_1413cdc20_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint16_t f0x28_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cdc20_33) == 42, "");
#define s_1413cdc20_0 class_146398d60
#define s_1413cd020_0 class_146399310
#define s_1413cd130_33 class_146399310
#define s_1413cd290_0 class_146399310
#define s_1413cd480_0 class_146399310
#define s_1413cd990_0 class_146399310
#define s_1413cda30_0 class_146399310
#define s_1413cdae0_0 class_146399310

struct class_146398d60;
struct class_146399310;
#define s_1413cd020_0 class_146399310
struct class_146399310;
struct s_1408491a0_0;
struct s_140005030_32;
#define s_1413cd480_0 class_146399310
struct class_146399310;
struct s_140d76910_1;
struct s_1400bf480_34;
#define s_1413cd990_0 class_146399310
struct class_146399310;
struct s_1400bf480_34;
#define s_1413cda30_0 class_146399310
struct class_146399310;
#define s_1413cdae0_0 class_146399310
struct class_146399310;

extern uint32_t g_149e448f4;
extern uint32_t g_149e448f8;
extern uint32_t g_149e44984;
extern uint64_t g_14ab77004;
extern uint64_t g_14ab77070;
extern uint64_t g_14ab775d4;

void sub_1413ccdf0(void *a1, void *a2);
void sub_1413ccf20(struct class_146399310 *a1, void *a2);
uint64_t sub_1413cd020(struct s_1413cd020_0 *a1, void *a2);
uint128_t sub_1413cd130(struct s_1413cd130_0 *a1, void *a2);
uint64_t sub_1413cd290(struct class_146399310 *a1, struct s_1413cd290_1 *a2, void *a3);
void sub_1413cd480(struct s_1413cd480_0 *a1, void *a2);
int8_t sub_1413cd7d0(uint32_t a1);
void sub_1413cd820(struct s_1413cd820_0 *a1, struct s_1413cd820_1 *a2);
int8_t sub_1413cd870(uint32_t a1, uint8_t a2);
int32_t sub_1413cd8e0(uint32_t a1);
int8_t sub_1413cd950(void *a1, uint16_t a2, uint8_t a3);
void sub_1413cd990(struct s_1413cd990_0 *a1, struct s_1413cd990_1 *a2);
int32_t sub_1413cda30(struct s_1413cda30_0 *a1, void *a2);
void sub_1413cdae0(struct s_1413cdae0_0 *a1);
int32_t sub_1413cdb90(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
