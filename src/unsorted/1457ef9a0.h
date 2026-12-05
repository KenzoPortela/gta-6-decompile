#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457ef9e0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ef9e0_1) == 42, "");
#define s_1457ef9e0_0 class_146697760

struct class_146697760;
struct s_1457ef9e0_1;

int8_t sub_1457ef9e0(struct class_146697760 *a1, struct s_1457ef9e0_1 *a2);

#ifdef __cplusplus
}
#endif
