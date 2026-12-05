#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420134f0_0 s_140123730_33

struct s_1420134f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420134f0_32) == 28, "");

struct s_140123730_33;

void sub_1420134f0(struct s_1420134f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
