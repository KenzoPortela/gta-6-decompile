#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e2dc00_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2dc00_0) == 232, "");

struct s_143e2dc00_0;

void sub_143e2dc00(struct s_143e2dc00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
