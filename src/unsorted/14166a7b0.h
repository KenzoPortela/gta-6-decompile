#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14166a7c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166a7c0_0) == 100, "");

struct s_14166a7c0_0;

void sub_14166a7b0(uint64_t a1, struct s_14166a7c0_0 *a2);
struct s_14166a7c0_0 *sub_14166a7c0(struct s_14166a7c0_0 *a1);

#ifdef __cplusplus
}
#endif
