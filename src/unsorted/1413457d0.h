#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413457d0_1 s_1401eb240_34
#define s_1413457d0_0 s_1405322e0_0
#define s_1413457d0_33 s_140001440_32
#define s_1413457d0_34 s_1405334e0_37
#define s_1413457d0_37 s_140293fa0_33
#define s_141345970_1 s_14003aff0_32

struct s_1413457d0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413457d0_35) == 48, "");
struct s_1413457d0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413457d0_36) == 24, "");
struct s_1413457d0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413457d0_38) == 70, "");
struct s_141345970_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345970_0) == 44, "");
#define s_1413457d0_32 class_14651f5b0

struct s_1405322e0_0;
struct s_1401eb240_34;
struct s_141345970_0;
struct s_14003aff0_32;

void *sub_1413457d0(struct s_1413457d0_0 *a1, struct s_1413457d0_1 *a2);
void sub_141345970(struct s_141345970_0 *a1, struct s_141345970_1 *a2);

#ifdef __cplusplus
}
#endif
