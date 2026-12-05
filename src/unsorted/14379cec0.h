#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14379cec0_1 s_140086830_43
#define s_14379cf20_0 s_140051d40_34
#define s_140080650_2 s_1400016d0_33

struct s_14379cf20_2 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[8];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[359];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14379cf20_2) == 736, "");

struct s_1400016d0_33;
struct s_140086830_43;
struct s_140051d40_34;
struct s_14379cf20_2;

int32_t class_14650af20__vf5(uint64_t a1, struct s_14379cec0_1 *a2);
int32_t sub_14379cf20(struct s_14379cf20_0 *a1, struct s_140080650_2 *a2, struct s_14379cf20_2 *a3);

#ifdef __cplusplus
}
#endif
