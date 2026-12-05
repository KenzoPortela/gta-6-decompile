#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ca73d0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[76];
    uint8_t f0xac_8;
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca73d0_0) == 174, "");

struct s_145ca73d0_0;

void sub_145ca73d0(struct s_145ca73d0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
