#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430eab60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430eab60_1) == 12, "");
struct s_1430eab60_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430eab60_32) == 24, "");

struct s_1430eab60_1;

void sub_1430eab60(uint64_t a1, struct s_1430eab60_1 *a2);

#ifdef __cplusplus
}
#endif
