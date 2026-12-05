#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141941b30_0 s_140bee830_0
#define s_141941c30_0 s_140bf2ba0_33
#define s_141941b40_32 s_140bf4ac0_32
#define s_141941b90_33 s_1404fe0a0_33
#define s_141941c50_32 s_1400f3720_54
#define s_140bf2ba0_33 s_140001550_33

struct s_141941b90_32 {
    uint8_t _pad_0x0[12408];
    uint64_t f0x3078_64;
    uint8_t _pad_0x3080[258];
    uint8_t f0x3182_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141941b90_32) == 12675, "");
struct s_141941c50_0 {
    uint8_t _pad_0x0[1432];
    uint32_t f0x598_32;
    uint32_t f0x59c_32;
    uint8_t _pad_0x5a0[38];
    uint8_t f0x5c6_8;
    uint8_t _pad_0x5c7[1];
    uint8_t f0x5c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141941c50_0) == 1481, "");
#define s_141941a90_1 class_146627bd0
#define s_141941a90_0 class_146627e80
#define s_141941b40_0 class_1466829e8

struct class_146627820;
struct class_146627bd0;
struct class_146627d10;
struct class_146627e80;
struct s_140bee830_0;
#define s_141941b40_0 class_1466829e8
struct class_1466829e8;
struct s_140001550_33;

void sub_141941a90(struct class_146627e80 *a1, struct class_146627bd0 *a2);
uint64_t sub_141941b00(struct class_146627820 *a1, uint64_t a2);
void sub_141941b30(struct s_141941b30_0 *a1);
void sub_141941b40(struct s_141941b40_0 *a1, uint64_t a2);
void sub_141941b90(uint128_t a1, uint128_t a2);
void sub_141941c30(struct s_141941c30_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4);
void sub_141941c50(struct class_146627d10 *a1);

#ifdef __cplusplus
}
#endif
