#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14288d4a0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288d4a0_0) == 100, "");
struct s_14288d4a0_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288d4a0_1) == 129, "");

struct s_14288d4a0_0;
struct s_14288d4a0_1;

extern const v256_t g_146162b00;

int8_t sub_14288d4a0(struct s_14288d4a0_0 *a1, struct s_14288d4a0_1 *a2);

#ifdef __cplusplus
}
#endif
