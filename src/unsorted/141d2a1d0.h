#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2a1d0_1 s_14007c4d0_32

struct s_141d2a1d0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[20];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2a1d0_0) == 136, "");

struct s_141d2a1d0_0;
struct s_14007c4d0_32;

int32_t sub_141d2a1d0(struct s_141d2a1d0_0 *a1, struct s_141d2a1d0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
