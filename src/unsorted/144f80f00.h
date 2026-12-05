#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f80f00_0 s_1412ce050_32
#define s_144f80fc0_0 s_1412ce050_32
#define s_144f812a0_0 s_1412ce050_32
#define s_144f812d0_0 s_1412ce050_32
#define s_144f81320_0 s_1412ce050_32
#define s_144f81820_0 s_1412ce050_32
#define s_144f819a0_0 s_1412ce050_32
#define s_144f81820_32 s_1412ce4c0_0
#define s_144f80f00_33 s_1413c71b0_32
#define s_144f81320_32 s_14001b020_1
#define s_144f81320_34 s_140001550_33
#define s_144f81320_36 s_140001550_33
#define s_144f81320_37 s_140001550_33
#define s_144f81800_33 s_140057960_0
#define s_144f819a0_32 s_140001440_34
#define s_144f819a0_33 s_1403c84d0_38
#define s_144f819a0_34 s_14003d350_40

struct s_144f81320_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f81320_33) == 16, "");
struct s_144f81320_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f81320_35) == 16, "");
struct s_144f81800_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f81800_32) == 80, "");
#define s_144f80f00_32 class_1462e68f0

struct s_1412ce050_32;
struct s_1412ce050_32;
struct s_1412ce050_32;
struct s_1412ce050_32;
struct s_1412ce050_32;
struct s_1412ce050_32;
struct s_1412ce050_32;

extern uint8_t g_148968174;
extern uint8_t g_1499a9fc4;

void sub_144f80f00(struct s_144f80f00_0 *a1);
int8_t sub_144f80fb0(void);
int32_t sub_144f80fc0(struct s_144f80fc0_0 *a1);
uint128_t sub_144f81250(void *a1, void *a2);
void sub_144f812a0(struct s_144f812a0_0 *a1);
int8_t sub_144f812d0(struct s_144f812d0_0 *a1);
void sub_144f81320(struct s_144f81320_0 *a1, uint32_t a2);
int8_t sub_144f81800(uint32_t a1, void *a2, uint32_t a3);
float sub_144f81820(struct s_144f81820_0 *a1, uint32_t a2, void *a3);
void sub_144f819a0(struct s_144f819a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
