#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144055570_1 {
    uint8_t _pad_0x0[840];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint64_t f0x350_64;
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[4];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144055570_1) == 872, "");

struct s_144055570_1;

void sub_144055570(uint64_t a1, struct s_144055570_1 *a2);

#ifdef __cplusplus
}
#endif
