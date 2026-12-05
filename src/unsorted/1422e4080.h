#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422e40a0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e40a0_0) == 24, "");

struct class_1461b1c30;
struct s_1422e40a0_0;

extern const uint8_t g_1461b1c30[];

void sub_1422e4080(uint64_t a1, struct class_1461b1c30 *a2);
void sub_1422e40a0(struct s_1422e40a0_0 *a1);

#ifdef __cplusplus
}
#endif
