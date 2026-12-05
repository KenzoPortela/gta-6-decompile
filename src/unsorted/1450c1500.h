#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450c1500_0 {
    uint8_t _pad_0x0[35500];
    uint16_t f0x8aac_16;
    uint8_t _pad_0x8aae[26];
    uint16_t f0x8ac8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450c1500_0) == 35530, "");

struct s_1450c1500_0;

int16_t sub_1450c1500(struct s_1450c1500_0 *a1, uint16_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
