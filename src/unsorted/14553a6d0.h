#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553a6d0_32 s_1400e7bc0_33

struct s_14553a6d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[74];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[40];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553a6d0_0) == 217, "");

struct s_14553a6d0_0;

void sub_14553a6d0(struct s_14553a6d0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
