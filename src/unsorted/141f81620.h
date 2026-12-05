#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f81620_1 s_14002cd70_0

struct s_141f81620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f81620_0) == 64, "");
#define s_141f81620_32 class_1462e6510

struct s_141f81620_0;
struct s_14002cd70_0;

void sub_141f81620(struct s_141f81620_0 *a1, struct s_141f81620_1 *a2);

#ifdef __cplusplus
}
#endif
