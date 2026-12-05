#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145791ff0_0 s_1401774e0_36

struct s_145791fb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[258];
    uint16_t f0x1d6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145791fb0_0) == 472, "");

struct s_145791fb0_0;
struct s_1401774e0_36;

uint64_t sub_145791fb0(struct s_145791fb0_0 *a1, uint8_t a2);
void sub_145791ff0(struct s_145791ff0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
