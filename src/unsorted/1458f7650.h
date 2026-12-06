#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f7850_33 s_140161050_32
#define s_1458f7850_0 s_141417060_0
#define s_1458f7650_32 s_14001b020_1
#define s_1458f7650_33 s_14043b780_32
#define s_1458f7710_0 s_14004cb50_0
#define s_1458f7780_32 s_14004cba0_33
#define s_1458f7780_33 s_14001b020_1
#define s_1458f77d0_32 s_140090e10_37
#define s_1458f77d0_34 s_142969ba0_35
#define s_1458f7850_35 s_140060340_1
#define s_1458f7970_32 s_1400b2080_32
#define s_1458f79b0_32 s_140001550_32
#define s_1458f79b0_33 s_140003a10_33
#define s_1458f79b0_34 s_140003fc0_33
#define s_1458f79b0_35 s_140003a10_33
#define s_141971180_0 s_141417060_0

struct s_1458f7760_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f7760_0) == 16, "");
struct s_1458f7780_1 {
    uint8_t _pad_0x0[1336];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f7780_1) == 1344, "");
struct s_1458f77d0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f77d0_33) == 1096, "");
struct s_1458f7850_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[33];
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f7850_32) == 86, "");
struct s_1458f7850_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[184];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f7850_34) == 256, "");
#define s_1458f7710_2 class_146377d60

struct class_146377d60;
#define s_14105c5d0_0 class_14651eb00
struct class_14651eb00;
struct s_141417060_0;
struct s_14004cb50_0;
#define s_1458f7710_2 class_146377d60
struct class_146377d60;
struct s_1458f7760_0;
struct s_1458f7780_1;
struct s_141417060_0;

extern const uint8_t g_146377d60[];
extern uint32_t g_14a9ada80;

uint64_t sub_1458f7650(void *a1, uint64_t a2, uint32_t a3, struct class_146377d60 *a4);
uint64_t sub_1458f7710(struct s_1458f7710_0 *a1, uint64_t a2, struct s_1458f7710_2 *a3);
void sub_1458f7760(struct s_1458f7760_0 *a1, uint64_t a2);
void sub_1458f7780(int32_t a1, struct s_1458f7780_1 *a2, uint64_t a3);
void sub_1458f7850(struct s_1458f7850_0 *a1);
void sub_1458f7940(struct s_14105c5d0_0 *a1);
void *sub_1458f7950(void *a1, void *a2);
void *sub_1458f7960(void *a1, void *a2);
void sub_1458f7970(struct s_141971180_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
