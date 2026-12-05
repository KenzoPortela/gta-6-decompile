#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d105f0_0 s_14046d820_33

struct s_141d105f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d105f0_32) == 56, "");

struct s_14046d820_33;

int32_t sub_141d105f0(struct s_141d105f0_0 *a1);

#ifdef __cplusplus
}
#endif
