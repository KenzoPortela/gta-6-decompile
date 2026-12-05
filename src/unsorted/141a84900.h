#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a84c40_33 s_1400016d0_33
#define s_141a84940_34 s_1401eb240_34
#define s_141a84c40_1 s_1401eb240_34
#define s_141a84940_2 s_1405332f0_3
#define s_141a84c40_3 s_1405332f0_3
#define s_141a84940_32 s_1411396e0_33
#define s_141a84c40_32 s_1411396e0_33
#define s_141a84900_2 s_140532b80_3
#define s_141a84940_33 s_1416fd7a0_38
#define s_141a84c40_35 s_1400b1780_35
#define s_141a84c40_37 s_140003730_35
#define s_141a84c40_38 s_140002320_36

struct s_141a84c40_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84c40_34) == 24, "");
struct s_141a84c40_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a84c40_36) == 16, "");

struct s_140532b80_3;
struct s_1405332f0_3;
struct s_1401eb240_34;
struct s_1405332f0_3;

uint64_t sub_141a84900(void *a1, uint64_t a2, struct s_141a84900_2 *a3);
int32_t sub_141a84940(void *a1, uint32_t a2, struct s_141a84940_2 *a3);
int8_t sub_141a84c40(void *a1, struct s_141a84c40_1 *a2, uint32_t a3, struct s_141a84c40_3 *a4);

#ifdef __cplusplus
}
#endif
