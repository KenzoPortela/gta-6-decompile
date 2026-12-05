#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b67300_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[127];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[187];
    uint32_t f0x150_32;
    uint8_t f0x154_8;
    uint8_t _pad_0x155[635];
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b67300_0) == 984, "");

struct s_142b67300_0;

void sub_142b67300(struct s_142b67300_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
