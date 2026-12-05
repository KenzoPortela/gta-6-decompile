#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430da370_0 {
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430da370_0) == 232, "");

struct s_1430da370_0;

uint128_t sub_1430da370(struct s_1430da370_0 *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
