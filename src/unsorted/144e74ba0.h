#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e76290_35 s_14002ca80_1
#define s_144e74ba0_33 s_140053760_0
#define s_144e751d0_32 s_140053760_0
#define s_144e753a0_32 s_140053760_0
#define s_144e754a0_32 s_140053760_0
#define s_144e755d0_32 s_140053760_0
#define s_144e75840_32 s_140053760_0
#define s_144e754a0_33 s_140053760_33
#define s_144e76290_37 s_140053b60_0
#define s_144e74ba0_0 s_140053b90_0
#define s_144e75080_0 s_140053b90_0
#define s_144e75100_0 s_140053b90_0
#define s_144e751d0_0 s_140053b90_0
#define s_144e752a0_0 s_140053b90_0
#define s_144e753a0_0 s_140053b90_0
#define s_144e754a0_0 s_140053b90_0
#define s_144e755d0_0 s_140053b90_0
#define s_144e75840_0 s_140053b90_0
#define s_144e75ac0_0 s_140053b90_0
#define s_144e76290_0 s_140053b90_0
#define s_144e74ba0_32 s_140053b90_32
#define s_144e75080_32 s_140053b90_32
#define s_144e755d0_33 s_140053b90_32
#define s_144e75ac0_33 s_140053b90_32
#define s_144e76290_32 s_140053b90_32
#define s_144e74ba0_36 s_140053b90_34
#define s_144e76290_39 s_140238170_36
#define s_144e75840_33 s_140fd8470_33
#define s_144e74ba0_2 s_140001440_34
#define s_144e75ac0_32 s_144e74ba0_34
#define s_144e74ba0_35 s_140001440_32
#define s_144e75080_33 s_140001440_34
#define s_144e755d0_34 s_140001440_34
#define s_144e75840_34 s_140004550_0
#define s_144e75ac0_34 s_140001440_34
#define s_144e75ac0_35 s_140001440_34
#define s_144e75ac0_37 s_140022ae0_37
#define s_144e75f30_32 s_140001550_32
#define s_144e75f30_33 s_140003a10_33
#define s_144e75f30_34 s_14001a000_35
#define s_144e75f30_35 s_140003a10_33
#define s_144e75fe0_32 s_140001550_32
#define s_144e75fe0_33 s_140003a10_33
#define s_144e75fe0_34 s_14001a000_35
#define s_144e75fe0_35 s_140003a10_33
#define s_144e76110_32 s_1416fe600_0
#define s_144e76200_32 s_140001550_32
#define s_144e76200_33 s_140001550_33
#define s_144e76290_33 s_140001440_34
#define s_144e76290_38 s_140930c90_34
#define s_1454df8e0_2 s_143187ab0_2

struct s_144e74ba0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e74ba0_34) == 29, "");
struct s_144e753a0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e753a0_33) == 40, "");
struct s_144e75ac0_1 {
    uint8_t _pad_0x0[1748];
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e75ac0_1) == 1752, "");
struct s_144e75ac0_36 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[544];
    union { uint32_t f0x4c0_32; float f0x4c0_f32; };
    uint8_t _pad_0x4c4[64];
    union { uint32_t f0x504_32; float f0x504_f32; };
    uint8_t _pad_0x508[16];
    uint8_t f0x518_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e75ac0_36) == 1305, "");
struct s_144e76290_36 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[176];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76290_36) == 328, "");
#define s_144e76290_34 class_146208640

struct s_140053760_0;
struct s_140053b90_0;
struct s_140001440_34;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_140053b90_0;
struct s_144e75ac0_1;
struct s_140053b90_0;
struct s_143187ab0_2;

extern uint8_t g_146cae570[];
extern uint8_t g_146cae578[];
extern uint64_t g_1499fd478;
extern uint32_t g_14a49ec80;
extern uint32_t g_14a49ec84;

void sub_144e74ba0(struct s_144e74ba0_0 *a1, uint128_t a2, struct s_144e74ba0_2 *a3);
void sub_144e75080(struct s_144e75080_0 *a1);
void sub_144e75100(struct s_144e75100_0 *a1);
void sub_144e751c0(struct s_140053760_0 *a1);
void sub_144e751d0(struct s_144e751d0_0 *a1, float a2);
void sub_144e752a0(struct s_144e752a0_0 *a1);
void sub_144e753a0(struct s_144e753a0_0 *a1);
void sub_144e754a0(struct s_144e754a0_0 *a1);
void sub_144e755d0(struct s_144e755d0_0 *a1);
int8_t sub_144e75770(void *a1, uint128_t a2, float a3);
void sub_144e75840(struct s_144e75840_0 *a1);
void sub_144e75ac0(struct s_144e75ac0_0 *a1, struct s_144e75ac0_1 *a2);
uint64_t sub_144e75ec0(void *a1, uint8_t a2);
void sub_144e75f30(void *a1);
uint64_t sub_144e75fe0(void *a1);
uint64_t sub_144e76090(void *a1, void *a2, void *a3, void *a4, uint8_t a5);
uint64_t sub_144e76110(void *a1, void *a2);
void *sub_144e761d0(void);
int8_t sub_144e761e0(void *a1, int32_t a2, uint8_t a3);
void *sub_144e76200(void);
int32_t sub_144e76280(void *a1, uint32_t a2);
void sub_144e76290(struct s_144e76290_0 *a1);
void sub_144e76940(void *a1, void *a2, uint64_t a3, struct s_1454df8e0_2 *a4, uint64_t a5, uint64_t a6);
int8_t sub_144e76950(void *a1, uint16_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
