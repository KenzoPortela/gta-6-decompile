#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141663e20_0 s_140151590_0
#define s_141663f80_0 s_1401516f0_0
#define s_141664040_34 s_1400065c0_32
#define s_141664040_35 s_14001b020_1

struct s_141664040_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664040_0) == 16, "");
struct s_141664040_32 {
    uint8_t _pad_0x0[1360];
    uint64_t f0x550_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664040_32) == 1368, "");
struct s_141664040_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664040_33) == 24, "");
struct s_141664100_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141664100_33) == 120, "");
#define s_141663f80_1 class_146377ed0
#define s_141664000_0 class_146377ed0
#define s_141664100_0 class_146377ed0
#define s_141663e20_32 class_146628a10
#define s_141664100_32 class_146628a10

struct class_146377ed0;
struct class_14637af90;
struct class_146673140;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_141663f80_1 class_146377ed0
struct class_146377ed0;
#define s_141664000_0 class_146377ed0
struct class_146377ed0;
struct s_141664040_0;
#define s_141664100_0 class_146377ed0
struct class_146377ed0;

uint64_t sub_141663e20(struct s_141663e20_0 *a1, uint32_t a2, struct s_141664100_0 *a3);
void sub_141663f80(struct s_141663f80_0 *a1, struct s_141663f80_1 *a2);
void sub_141664000(struct s_141664000_0 *a1);
void sub_141664040(struct s_141664040_0 *a1, uint64_t a2);
void sub_141664100(struct s_141664100_0 *a1);

#ifdef __cplusplus
}
#endif
