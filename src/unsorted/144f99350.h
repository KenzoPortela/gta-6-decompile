#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f99350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f99350_0) == 40, "");

struct s_144f99350_0;

struct s_144f99350_0 *sub_144f99350(struct s_144f99350_0 *a1, uint64_t a2, void *a3, uint8_t a4, uint32_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
