#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416d33c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d33c0_0) == 64, "");

struct s_1416d33c0_0;

void sub_1416d33b0(uint64_t a1, struct s_1416d33c0_0 *a2);
struct s_1416d33c0_0 *sub_1416d33c0(struct s_1416d33c0_0 *a1);

#ifdef __cplusplus
}
#endif
