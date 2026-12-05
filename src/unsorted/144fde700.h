#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fde700_32 s_140006000_32

struct s_144fde700_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fde700_0) == 77, "");

struct s_144fde700_0;

int32_t sub_144fde700(struct s_144fde700_0 *a1);

#ifdef __cplusplus
}
#endif
