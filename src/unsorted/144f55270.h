#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f55270_0 s_14005c4d0_0
#define s_144f55770_0 s_14005c4d0_0
#define s_144f55b90_0 s_14005c4d0_0
#define s_144f55e20_0 s_14005c4d0_0
#define s_144f56050_0 s_14005c4d0_0
#define s_144f55270_40 s_14005c4d0_32
#define s_144f55b90_32 s_14005c4d0_32
#define s_144f56050_33 s_14005c4d0_32
#define s_144f55270_32 s_140001550_33
#define s_144f55270_34 s_1400065c0_32
#define s_144f55270_35 s_1400065c0_32
#define s_144f55270_36 s_140001550_33
#define s_144f55270_38 s_1400065c0_32
#define s_144f55270_39 s_1400065c0_32
#define s_144f55770_32 s_140014c20_0
#define s_144f55770_33 s_140001550_33
#define s_144f55e20_32 s_140014c20_0
#define s_144f56050_32 s_140001550_32
#define s_144f56050_34 s_140001550_33
#define s_144f56050_35 s_140001550_33
#define s_144f56050_36 s_140001550_33

struct s_144f55270_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f55270_33) == 232, "");
struct s_144f55270_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[88];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f55270_37) == 232, "");

struct s_14005c4d0_0;
struct s_14005c4d0_0;
struct s_14005c4d0_0;
struct s_14005c4d0_0;
struct s_14005c4d0_0;

extern const uint8_t g_146176a28[];
extern const uint8_t g_146176a38[];
extern const uint8_t g_1461edde0[];
extern uint32_t g_1492496bc;
extern uint32_t g_1492496c0;
extern uint32_t g_1492496c4;
extern uint32_t g_1492496c8;
extern uint32_t g_1492496cc;
extern uint32_t g_1492496d0;

int8_t sub_144f55270(struct s_144f55270_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int8_t sub_144f55770(struct s_144f55770_0 *a1, uint8_t a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
float sub_144f55940(float a1);
float sub_144f559b0(void *a1, void *a2);
uint128_t sub_144f55aa0(void *a1, void *a2, float a3);
void sub_144f55b90(struct s_144f55b90_0 *a1, void *a2, uint128_t a3, float a4, uint64_t a5);
void sub_144f55cd0(void *a1, uint32_t a2, void *a3, void *a4);
int8_t sub_144f55e20(struct s_144f55e20_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144f56050(struct s_144f56050_0 *a1, float a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
