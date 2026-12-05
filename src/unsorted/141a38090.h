#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a38090_0 s_14016e410_0
#define s_141a38090_1 s_140001440_32
#define s_141a38090_2 s_140001550_33
#define s_141a38090_32 s_1400bf940_32
#define s_141a38270_0 s_141a38090_32
#define s_141a38090_33 s_140051d40_34
#define s_141a382a0_1 s_141a38090_33
#define s_141a382a0_33 s_14000b810_32
#define s_141a382a0_35 s_14000b810_32
#define s_141a382a0_36 s_1400019e0_34

struct s_141a38280_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[72];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a38280_0) == 166, "");
struct s_141a382a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a382a0_0) == 100, "");
struct s_141a382a0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a382a0_32) == 136, "");
struct s_141a382a0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a382a0_34) == 136, "");

struct s_14016e410_0;
struct s_140001440_32;
struct s_140001550_33;
struct s_1400bf940_32;
struct s_141a38280_0;
struct s_141a382a0_0;
struct s_140051d40_34;

uint64_t sub_141a38090(struct s_141a38090_0 *a1, struct s_141a38090_1 *a2, struct s_141a38090_2 *a3);
void sub_141a38270(struct s_141a38270_0 *a1);
void sub_141a38280(struct s_141a38280_0 *a1);
uint64_t sub_141a382a0(struct s_141a382a0_0 *a1, struct s_141a382a0_1 *a2);

#ifdef __cplusplus
}
#endif
