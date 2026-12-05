#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144864d20_0 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[2];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144864d20_0) == 96, "");

struct s_144864d20_0;

int8_t sub_144864d20(struct s_144864d20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
