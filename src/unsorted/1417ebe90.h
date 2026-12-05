#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ebef0_32 s_1400016d0_33
#define s_1417ebfb0_32 s_1400016d0_33
#define s_1417ebfb0_34 s_1400016d0_33
#define s_1417ec100_1 s_1400016d0_33
#define s_1417ec1e0_32 s_1400016d0_33
#define s_1417ec590_0 s_1400016d0_33
#define s_1417ed150_32 s_1400016d0_33
#define s_1417ec590_33 s_14002cd70_0
#define s_1417ec590_34 s_14002cd70_0
#define s_1417ebe90_32 s_140080cb0_32
#define s_1417ebef0_33 s_140086d80_34
#define s_1417ec1e0_33 s_140586620_35
#define s_1417ec1e0_34 s_1417ec100_0
#define s_1417ec1e0_36 s_140d6fab0_32
#define s_1417ec590_32 s_140384c90_32
#define s_1417ec590_35 s_140001440_32
#define s_1417ec590_36 s_140007210_32
#define s_1417ec590_38 s_1400856c0_33
#define s_1417ec590_39 s_1400856c0_33
#define s_1417ec590_40 s_1400856c0_33
#define s_1417ec590_41 s_1400856c0_33
#define s_1417ec590_42 s_1400856c0_33
#define s_1417ec590_43 s_1400856c0_33
#define s_1417ec590_44 s_1400856c0_33
#define s_1417ec590_45 s_1400856c0_33
#define s_1417ec590_48 s_1400fad70_34
#define s_1417ed150_33 s_140586620_35
#define s_1417ed150_34 s_140e94a20_35
#define s_1405e6470_0 s_140163360_0
#define s_144a60390_1 s_1400016d0_33

struct s_1417ebfb0_33 {
    uint8_t _pad_0x0[1488];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[274];
    uint32_t f0x6ec_32;
    uint8_t _pad_0x6f0[16];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ebfb0_33) == 1800, "");
struct s_1417ec100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec100_0) == 120, "");
struct s_1417ec1e0_35 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec1e0_35) == 15, "");
struct s_1417ec590_47 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ec590_47) == 24, "");
#define s_1417ec590_37 class_1462e6510
#define s_1417ec590_46 class_146699e40
#define s_1417ebef0_0 class_1466ccba0
#define s_1417ebfb0_0 class_1466ccba0
#define s_1417ec1e0_0 class_1466ccba0
#define s_1417ed150_0 class_1466ccba0

struct class_1466ccba0;
struct s_140163360_0;
struct s_1417ec100_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_14a031618[];

uint64_t sub_1417ebef0(struct class_1466ccba0 *a1);
uint64_t sub_1417ebf80(uint32_t a1, void *a2, uint32_t a3);
void sub_1417ebfb0(struct class_1466ccba0 *a1);
int8_t sub_1417ec100(struct s_1417ec100_0 *a1, struct s_1417ec100_1 *a2);
float sub_1417ec190(struct s_1417ec590_0 *a1);
void sub_1417ec1b0(struct s_1405e6470_0 *a1, uint32_t a2);
void sub_1417ec1e0(struct class_1466ccba0 *a1, void *a2);
float sub_1417ec590(struct s_1417ec590_0 *a1, void *a2);
int32_t sub_1417ed100(uint32_t a1, void *a2);
void sub_1417ed150(struct class_1466ccba0 *a1, struct s_144a60390_1 *a2);

#ifdef __cplusplus
}
#endif
