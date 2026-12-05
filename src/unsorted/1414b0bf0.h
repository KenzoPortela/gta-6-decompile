#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b0bf0_32 s_1400535c0_34

struct s_1414b0bf0_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b0bf0_1) == 64, "");

struct s_1407da290_0;
struct s_1414b0bf0_1;

void sub_1414b0bf0(struct s_1407da290_0 *a1, struct s_1414b0bf0_1 *a2);

#ifdef __cplusplus
}
#endif
