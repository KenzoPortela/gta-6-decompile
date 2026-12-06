#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418aed70_0 s_14004cb50_0
#define s_1418aedc0_33 s_14004cba0_33
#define s_1418aedc0_34 s_14001b020_1
#define s_1418aee10_32 s_140007340_32
#define s_1418aee10_33 s_140306380_33
#define s_1418aee10_34 s_140520f50_0

struct s_1418aedc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aedc0_0) == 16, "");
struct s_1418aedc0_32 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aedc0_32) == 496, "");
#define s_1418aed70_2 class_1465a8e20

struct class_1465a8e20;
struct s_14004cb50_0;
#define s_1418aed70_2 class_1465a8e20
struct class_1465a8e20;
struct s_1418aedc0_0;

uint64_t sub_1418aed70(struct s_1418aed70_0 *a1, uint64_t a2, struct s_1418aed70_2 *a3);
void sub_1418aedc0(struct s_1418aedc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
