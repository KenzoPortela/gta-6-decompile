#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ca790_2 s_1400f8e20_33
#define s_1427ca790_33 s_1417297d0_0

struct s_1427ca790_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ca790_32) == 90, "");

struct s_1400f8e20_33;

void sub_1427ca790(uint32_t a1, uint32_t a2, struct s_1427ca790_2 *a3);

#ifdef __cplusplus
}
#endif
