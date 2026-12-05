#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fba230_0 s_140003fc0_0

struct s_141fba230_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fba230_32) == 40, "");

struct s_140003fc0_0;

uint64_t sub_141fba230(struct s_141fba230_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
