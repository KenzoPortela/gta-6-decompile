#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450caf90_0 s_1400016d0_33

struct s_142e04750_0 {
    uint8_t _pad_0x0[3920];
    uint8_t f0xf50_8;
    uint8_t _pad_0xf51[15];
    uint16_t f0xf60_16;
    uint8_t _pad_0xf62[6];
    uint64_t f0xf68_64;
    uint8_t f0xf70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e04750_0) == 3953, "");

struct s_142e04750_0;
struct s_1400016d0_33;

struct s_142e04750_0 *sub_142e04750(struct s_142e04750_0 *a1, struct s_1450caf90_0 *a2);
int32_t sub_142e047a0(struct s_1450caf90_0 *a1);

#ifdef __cplusplus
}
#endif
