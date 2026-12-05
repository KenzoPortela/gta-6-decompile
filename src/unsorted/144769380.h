#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144769380_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[4];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144769380_1) == 253, "");

struct s_144769380_1;

void sub_144769380(uint32_t a1, struct s_144769380_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
