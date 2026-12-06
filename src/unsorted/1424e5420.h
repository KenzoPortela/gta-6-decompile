#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e5420_32 s_1402af490_44

struct s_1424e5420_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e5420_0) == 24, "");

struct s_1424e5420_0;

int32_t sub_1424e5420(struct s_1424e5420_0 *a1);

#ifdef __cplusplus
}
#endif
