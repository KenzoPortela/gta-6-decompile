#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143049540_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143049540_0) == 40, "");
struct s_143049540_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[192];
    uint32_t f0xd8_32;
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[211];
    uint16_t f0x1b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143049540_32) == 434, "");

struct s_143049540_0;

void sub_143049540(struct s_143049540_0 *a1);

#ifdef __cplusplus
}
#endif
