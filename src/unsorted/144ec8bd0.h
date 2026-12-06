#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eca420_0 s_1400016d0_33
#define s_144ec8fa0_0 s_140007c20_0
#define s_144ec9110_0 s_140007c20_0
#define s_144ec9110_33 s_140007c20_0
#define s_144ec9730_0 s_140013e80_0
#define s_144eca420_33 s_14002ca80_1
#define s_144ec8fa0_34 s_14002cb00_35
#define s_144ec8fa0_32 s_14002cd70_0
#define s_144ec9110_34 s_14002cd70_0
#define s_144ec9b40_34 s_140252dd0_32
#define s_144eca090_0 s_140252dd0_32
#define s_144ec9430_33 s_1402ee3f0_37
#define s_144ec9730_37 s_14061c510_32
#define s_144ec8bd0_32 s_140001440_32
#define s_144ec8c40_32 s_140994690_32
#define s_144ec8c90_0 s_140007210_32
#define s_144ec8c90_33 s_140001830_35
#define s_144ec8c90_34 s_144b30850_1
#define s_144ec8c90_35 s_14479e520_0
#define s_144ec8c90_36 s_14001b020_1
#define s_144ec8c90_37 s_1400095e0_32
#define s_144ec8c90_38 s_140031d50_32
#define s_144ec8c90_39 s_1400095e0_32
#define s_144ec8c90_40 s_140031d50_32
#define s_144ec8c90_42 s_141f65f30_34
#define s_144ec8f50_32 s_14038fb80_32
#define s_144ec90d0_32 s_1401f1940_35
#define s_144ec91c0_33 s_140385840_32
#define s_144ec9730_32 s_140103a80_32
#define s_144ec9730_34 s_14002e3c0_35
#define s_144ec9730_36 s_144ab1950_35
#define s_144ec9730_38 s_140031d50_32
#define s_144ec9ae0_1 s_1413476d0_1
#define s_144ec9b40_1 s_144ec9ae0_1
#define s_144ec9b40_2 s_1400095e0_32
#define s_144ec9b40_3 s_140003fc0_0
#define s_144ec9b40_32 s_1411cd590_32
#define s_144ec9b40_33 s_1401a0620_0
#define s_144ec9b40_35 s_140045f20_0

struct s_144ec8c90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec8c90_32) == 32, "");
struct s_144ec8c90_41 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec8c90_41) == 1096, "");
struct s_144ec91c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec91c0_32) == 24, "");
struct s_144ec9730_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec9730_33) == 40, "");
struct s_144ec9730_35 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[184];
    uint16_t f0xbe_16;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[1058];
    uint16_t f0x4e4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec9730_35) == 1254, "");
struct s_144eca090_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eca090_1) == 120, "");
#define s_144ec9110_32 class_146208640
#define s_144eca420_32 class_146208640
#define s_144ec91c0_0 class_1462e6510
#define s_144ec9430_32 class_1462e6510
#define s_144ec8fa0_33 class_146699e40
#define s_144ec90d0_0 class_146699e40

struct s_140007210_32;
struct s_140007c20_0;
#define s_144ec90d0_0 class_146699e40
struct class_146699e40;
struct s_140007c20_0;
#define s_144ec91c0_0 class_1462e6510
struct class_1462e6510;
struct s_140013e80_0;
struct s_1413476d0_1;
struct s_1413476d0_1;
struct s_1400095e0_32;
struct s_140003fc0_0;
struct s_140252dd0_32;
struct s_144eca090_1;
struct s_1400016d0_33;

extern uint8_t g_146c30c50;
extern uint32_t g_146c30c5c;
extern uint32_t g_146c30c60;
extern uint32_t g_146c30c64;
extern uint32_t g_146c30c68;
extern uint64_t g_146c30c80;
extern uint32_t g_146c30c88;
extern uint8_t g_146c30c8c;

int32_t sub_144ec8bd0(void);
void *sub_144ec8c40(uint32_t a1);
void sub_144ec8c90(struct s_144ec8c90_0 *a1);
void sub_144ec8f40(struct s_144ec8fa0_0 *a1, int32_t a2, uint8_t a3);
int8_t sub_144ec8f50(uint32_t a1);
void sub_144ec8fa0(struct s_144ec8fa0_0 *a1, int32_t a2, uint8_t a3);
int32_t sub_144ec90d0(struct s_144ec90d0_0 *a1, int32_t a2, void *a3);
uint64_t sub_144ec9110(struct s_144ec9110_0 *a1, uint32_t a2, uint8_t a3);
void sub_144ec91c0(struct s_144ec91c0_0 *a1);
void sub_144ec9430(uint64_t a1);
void sub_144ec9730(struct s_144ec9730_0 *a1, uint8_t a2);
void sub_144ec9ae0(void *a1, struct s_144ec9ae0_1 *a2, struct s_144ec9b40_3 *a3, uint8_t a4);
void sub_144ec9b40(void *a1, struct s_144ec9b40_1 *a2, struct s_144ec9b40_2 *a3, struct s_144ec9b40_3 *a4, uint64_t a5);
void *sub_144eca090(struct s_144eca090_0 *a1, struct s_144eca090_1 *a2, void *a3);
void sub_144eca420(struct s_144eca420_0 *a1);

#ifdef __cplusplus
}
#endif
