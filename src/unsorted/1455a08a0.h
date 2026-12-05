#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a08a0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[60];
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a08a0_32) == 128, "");

struct s_144da2980_0;

int32_t sub_1455a08a0(struct s_144da2980_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
