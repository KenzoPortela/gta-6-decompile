#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448f6750_0 s_14036ec40_0

struct s_1448f6720_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448f6720_2) == 16, "");

struct class_146698670;
struct s_1448f6720_2;

void sub_1448f6750(struct class_146698670 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
