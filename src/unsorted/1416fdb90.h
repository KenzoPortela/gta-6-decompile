#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fdb90_0 s_14004cb50_0
#define s_1416fdb90_2 s_140007210_32
#define s_1416fdbe0_0 s_1416fdb90_2
#define s_1416fdbe0_32 s_1400c0460_35
#define s_1416fdc30_33 s_14004cba0_33
#define s_1416fdc30_34 s_14001b020_1
#define s_1416fdc80_0 s_14002b5a0_0
#define s_1416fdce0_0 s_1416fdc80_0
#define s_1416fdc80_1 s_1401ff050_39
#define s_1416fdc80_32 s_1400019e0_34
#define s_1416fdce0_32 s_140001440_34

struct s_1416fdc30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fdc30_0) == 16, "");
struct s_1416fdc30_32 {
    uint8_t _pad_0x0[1696];
    uint64_t f0x6a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fdc30_32) == 1704, "");
#define s_1416fdce0_33 class_1462f8a10

struct s_14004cb50_0;
struct s_140007210_32;
struct s_140007210_32;
struct s_1416fdc30_0;
struct s_14002b5a0_0;
struct s_1401ff050_39;
struct s_14002b5a0_0;

uint64_t sub_1416fdb90(struct s_1416fdb90_0 *a1, uint64_t a2, struct s_1416fdb90_2 *a3);
uint64_t class_146545220__vf1_off1(struct s_1416fdbe0_0 *a1);
void sub_1416fdc30(struct s_1416fdc30_0 *a1, uint64_t a2);
uint64_t sub_1416fdc80(struct s_1416fdc80_0 *a1, struct s_1416fdc80_1 *a2);
void sub_1416fdce0(struct s_1416fdce0_0 *a1);

#ifdef __cplusplus
}
#endif
