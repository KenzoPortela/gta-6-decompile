#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145383ce0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145383ce0_0) == 44, "");
struct s_145383ce0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145383ce0_32) == 48, "");

struct s_145383ce0_0;

int8_t sub_145383ce0(struct s_145383ce0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
