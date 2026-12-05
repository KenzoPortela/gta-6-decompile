#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458064a0_32 s_1400ffb50_32

struct s_1458064a0_1 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[188];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458064a0_1) == 344, "");

struct s_1458064a0_1;

int32_t sub_1458064a0(uint32_t a1, struct s_1458064a0_1 *a2);

#ifdef __cplusplus
}
#endif
