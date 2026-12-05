#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455c9380_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[21];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c9380_0) == 32, "");

struct s_1455c9380_0;

int8_t sub_1455c9380(struct s_1455c9380_0 *a1);

#ifdef __cplusplus
}
#endif
