#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145876ea0_0 s_140001440_32
#define s_145876ea0_33 s_14000b5b0_33

struct s_145876ea0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[24];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145876ea0_32) == 92, "");

struct s_140001440_32;

int8_t sub_145876ea0(struct s_145876ea0_0 *a1);
int8_t sub_145876f50(uint32_t a1);

#ifdef __cplusplus
}
#endif
