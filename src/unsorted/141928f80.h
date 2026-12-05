#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141928fc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[159];
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[52];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141928fc0_1) == 233, "");
#define s_141928fc0_0 class_1462e6510

struct class_146412c90;
#define s_141928fc0_0 class_1462e6510
struct class_1462e6510;
struct s_141928fc0_1;

int32_t sub_141928fc0(struct s_141928fc0_0 *a1, struct s_141928fc0_1 *a2);

#ifdef __cplusplus
}
#endif
