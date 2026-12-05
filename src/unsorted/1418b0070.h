#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b0070_32 s_1400016d0_33
#define s_1418b0070_33 s_1400016d0_33
#define s_1418b0290_32 s_1400016d0_33
#define s_1418b0290_0 s_141091bb0_1
#define s_1418b0070_34 s_1403131c0_33
#define s_1418b0070_35 s_140082570_33
#define s_14172b330_0 s_14128f0b0_0
#define s_14172b5c0_1 s_14128f0b0_3

struct s_1418b0070_36 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b0070_36) == 1528, "");
struct s_1418b0270_0 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[40];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b0270_0) == 508, "");

struct class_146335b00;
struct s_14128f0b0_0;
struct s_14128f0b0_3;
struct s_1418b0270_0;
struct s_141091bb0_1;

uint128_t sub_1418b0270(struct s_1418b0270_0 *a1, float a2, uint64_t a3);
void sub_1418b0290(struct s_1418b0290_0 *a1, struct s_14172b5c0_1 *a2, struct s_14172b330_0 *a3);

#ifdef __cplusplus
}
#endif
