#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528cb10_1 s_1400854e0_0
#define s_14528cb10_32 s_1400854e0_0
#define s_14528c960_0 s_14045d1c0_0
#define s_14528c960_1 s_1400095e0_32
#define s_14528cb10_0 s_14006bd80_33

struct s_14528cb10_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4696];
    uint32_t f0x1270_32;
    uint8_t _pad_0x1274[80];
    uint8_t f0x12c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528cb10_33) == 4805, "");

struct s_14045d1c0_0;
struct s_1400095e0_32;
struct s_14006bd80_33;
struct s_1400854e0_0;

void sub_14528c960(struct s_14528c960_0 *a1, struct s_14528c960_1 *a2);
int32_t sub_14528cb10(struct s_14528cb10_0 *a1, struct s_14528cb10_1 *a2);

#ifdef __cplusplus
}
#endif
