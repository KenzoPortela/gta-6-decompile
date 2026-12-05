#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a05730_32 s_1404184a0_51

struct s_143a05730_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a05730_0) == 40, "");

struct s_143a05730_0;

uint64_t sub_143a05730(struct s_143a05730_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
