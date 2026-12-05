#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14333fdc0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333fdc0_0) == 136, "");
struct s_14333fdc0_32 {
    uint8_t _pad_0x0[150];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[29];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[20];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333fdc0_32) == 208, "");

struct s_14333fdc0_0;

int8_t sub_14333fdc0(struct s_14333fdc0_0 *a1);

#ifdef __cplusplus
}
#endif
