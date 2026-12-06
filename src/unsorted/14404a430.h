#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14404a430_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404a430_0) == 8, "");

struct s_14404a430_0;

uint64_t sub_14404a430(struct s_14404a430_0 *a1, void *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
