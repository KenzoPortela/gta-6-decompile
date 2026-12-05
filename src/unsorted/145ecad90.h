#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ecad90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1024];
    uint64_t f0x408_64;
    uint8_t _pad_0x410[1024];
    uint16_t f0x810_16;
    uint8_t _pad_0x812[6];
    uint64_t f0x818_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecad90_0) == 2080, "");

struct s_145ecad90_0;

void sub_145ecad90(struct s_145ecad90_0 *a1);

#ifdef __cplusplus
}
#endif
