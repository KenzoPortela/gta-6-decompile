#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144586f60_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[1024];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144586f60_0) == 1168, "");

struct s_144586f60_0;

void sub_144586f60(struct s_144586f60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
