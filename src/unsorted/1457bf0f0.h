#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457bf0f0_0 s_1404f4ef0_43

struct s_1457bf0f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8836];
    uint64_t f0x2298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bf0f0_32) == 8864, "");

struct s_1404f4ef0_43;

void sub_1457bf0f0(struct s_1457bf0f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
