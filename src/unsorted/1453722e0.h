#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453725b0_32 s_1400016d0_33
#define s_145372570_0 s_14002cd70_0
#define s_1453722e0_0 s_140104bc0_38
#define s_1453725b0_0 s_144ee9d60_0
#define s_1453722e0_32 s_140001550_32
#define s_1453722e0_33 s_1400095a0_32
#define s_1453722e0_34 s_140003a10_33
#define s_1453722e0_35 s_140080650_33
#define s_1453722e0_37 s_1400095a0_32
#define s_145372610_33 s_140fe6730_0
#define s_1406ad700_0 s_14002cd70_0

struct s_1453722e0_36 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453722e0_36) == 284, "");
struct s_145372610_32 {
    uint8_t _pad_0x0[4504];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[15];
    uint16_t f0x11a8_16;
    uint8_t _pad_0x11aa[9];
    uint8_t f0x11b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145372610_32) == 4532, "");
#define s_1453725b0_1 class_146208640

struct s_14002cd70_0;
struct s_140104bc0_38;
struct s_14002cd70_0;
struct s_144ee9d60_0;
#define s_1453725b0_1 class_146208640
struct class_146208640;

void sub_1453722e0(struct s_1453722e0_0 *a1);
void sub_145372550(struct s_1406ad700_0 *a1, uint128_t a2, uint8_t a3, void *a4);
void sub_145372570(struct s_145372570_0 *a1);
struct s_1453725b0_0 *sub_1453725b0(struct s_1453725b0_0 *a1, struct s_1453725b0_1 *a2);
int8_t sub_145372610(void *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
