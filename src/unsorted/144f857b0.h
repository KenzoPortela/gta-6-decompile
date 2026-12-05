#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f86050_32 s_1400f4b50_32
#define s_144f857b0_0 s_1400f4bb0_0
#define s_144f85f50_1 s_1400f4bb0_1
#define s_144f86ac0_0 s_1400f4bb0_1
#define s_144f86050_34 s_140d72a80_0
#define s_144f857b0_32 s_14001cf20_0
#define s_144f85f50_0 s_14002dec0_2
#define s_144f86050_33 s_140007f90_1
#define s_144f86240_0 s_140ac0b10_32
#define s_144f86260_0 s_1409a12c0_32
#define s_144f86360_32 s_140001550_32
#define s_144f86360_33 s_140003a10_33
#define s_144f86710_32 s_140001550_32
#define s_144f86710_33 s_140003a10_33
#define s_144f86710_34 s_144f86360_34

struct s_144f86360_34 {
    uint8_t _pad_0x0[2200];
    uint8_t f0x898_8;
    uint8_t _pad_0x899[2623];
    uint8_t f0x12d8_8;
    uint8_t _pad_0x12d9[351];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f86360_34) == 5185, "");
struct s_144f86ac0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f86ac0_1) == 32, "");
#define s_144f86050_0 class_14652c990

struct s_1400f4bb0_0;
struct s_14002dec0_2;
struct s_1400f4bb0_1;
#define s_144f86050_0 class_14652c990
struct class_14652c990;
struct s_140ac0b10_32;
struct s_1409a12c0_32;
struct s_1400f4bb0_1;
struct s_144f86ac0_1;

extern uint64_t g_148012a00;
extern uint64_t g_148012a08;
extern uint64_t g_148012a10;
extern uint8_t g_1498c13c4;

uint64_t sub_144f857b0(struct s_144f857b0_0 *a1);
int32_t sub_144f85f50(struct s_144f85f50_0 *a1, struct s_144f85f50_1 *a2);
uint64_t sub_144f86050(struct s_144f86050_0 *a1);
void sub_144f86240(struct s_144f86240_0 *a1, uint8_t a2);
void sub_144f86260(struct s_144f86260_0 *a1, uint8_t a2);
int32_t sub_144f86280(void);
int8_t sub_144f862d0(void);
int8_t sub_144f862e0(void);
int32_t sub_144f862f0(void);
int8_t sub_144f86320(void);
int8_t sub_144f86350(void);
int32_t sub_144f86360(void);
int32_t sub_144f86710(void);
int8_t sub_144f86ac0(struct s_144f86ac0_0 *a1, struct s_144f86ac0_1 *a2);

#ifdef __cplusplus
}
#endif
