#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b6fc10_32 s_14001a900_38
#define s_143b6fd10_32 s_14025e1e0_0
#define s_143b6fe40_32 s_1422a4670_1
#define s_143b6fef0_33 s_140073030_34
#define s_144079490_0 s_1400f2190_33

struct s_143b6fc10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6fc10_0) == 40, "");
struct s_143b6fd10_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6fd10_0) == 32, "");
struct s_143b6fef0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b6fef0_32) == 48, "");

struct s_143b6fc10_0;
struct s_143b6fd10_0;
struct s_1400f2190_33;

extern uint32_t g_149276d00;

int32_t sub_143b6fc10(struct s_143b6fc10_0 *a1);
uint128_t sub_143b6fcf0(void *a1);
int8_t sub_143b6fd00(struct s_143b6fc10_0 *a1);
void sub_143b6fd10(struct s_143b6fd10_0 *a1);
void sub_143b6fe00(struct s_144079490_0 *a1, void *a2, uint64_t a3);
void sub_143b6fe40(void);
void sub_143b6fef0(void);

#ifdef __cplusplus
}
#endif
