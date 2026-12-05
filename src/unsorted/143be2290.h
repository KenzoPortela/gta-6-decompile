#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143be2290_1 s_1400016d0_33
#define s_143be2290_2 s_1400016d0_33
#define s_143be2290_0 s_14002cd70_0
#define s_143be2290_39 s_14002cd70_0
#define s_143be2290_40 s_14002cd70_38
#define s_143be2290_33 s_14015e250_0
#define s_143be2290_34 s_140082570_33
#define s_143be2290_36 s_1400c86f0_32
#define s_143be2290_37 s_1400ce820_33
#define s_143be2290_38 s_1400778c0_32

struct s_143be2290_32 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be2290_32) == 173, "");
struct s_143be2290_35 {
    uint8_t _pad_0x0[2672];
    uint64_t f0xa70_64;
    uint8_t _pad_0xa78[156];
    uint32_t f0xb14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143be2290_35) == 2840, "");

struct s_14002cd70_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_143be2290(struct s_143be2290_0 *a1, struct s_143be2290_1 *a2, struct s_143be2290_2 *a3);

#ifdef __cplusplus
}
#endif
