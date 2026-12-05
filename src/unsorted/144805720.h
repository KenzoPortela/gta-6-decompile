#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144805720_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[18];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144805720_0) == 72, "");

struct s_144805720_0;

int32_t sub_144805720(struct s_144805720_0 *a1);

#ifdef __cplusplus
}
#endif
