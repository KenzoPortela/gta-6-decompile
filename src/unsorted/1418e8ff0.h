#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418e8ff0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e8ff0_0) == 24, "");

struct s_1418e8ff0_0;

int8_t sub_1418e8ff0(struct s_1418e8ff0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint16_t a5, uint8_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
