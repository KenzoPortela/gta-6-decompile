#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a73fb0_33 s_140003730_35

struct s_143a73fb0_0 {
    uint8_t _pad_0x0[16592];
    uint32_t f0x40d0_32;
    uint8_t _pad_0x40d4[12300];
    uint32_t f0x70e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a73fb0_0) == 28900, "");
struct s_143a73fb0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a73fb0_32) == 232, "");

struct s_143a73fb0_0;

int8_t sub_143a73fb0(struct s_143a73fb0_0 *a1);

#ifdef __cplusplus
}
#endif
