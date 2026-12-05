#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144792160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[220];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144792160_0) == 272, "");

struct s_144792160_0;

void sub_144792160(struct s_144792160_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
