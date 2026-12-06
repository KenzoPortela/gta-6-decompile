#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d56e0_33 s_14001ccd0_0

struct s_1418d56e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d56e0_0) == 16, "");
struct s_1418d56e0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d56e0_32) == 20, "");

struct class_146696f80;
struct s_1418d56e0_0;

uint64_t sub_1418d56e0(struct s_1418d56e0_0 *a1);
uint64_t sub_1418d5770(struct class_146696f80 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
