#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517d560_32 s_140006000_32

struct s_14517d560_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517d560_0) == 38, "");

struct s_14517d560_0;

int32_t sub_14517d560(struct s_14517d560_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
