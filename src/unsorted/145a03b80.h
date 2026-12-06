#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a03b80_33 s_1400b2010_0
#define s_145a03b80_34 s_140194750_34
#define s_145a03b80_0 s_1400f9050_37
#define s_145a03b80_32 s_140001440_34

struct s_145a03b80_16 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a03b80_16) == 108, "");

struct s_1400f9050_37;
struct s_145a03b80_16;

struct s_145a03b80_16 *sub_145a03b80(struct s_145a03b80_0 *a1);
uint64_t sub_145a03c50(void *a1, uint64_t a2);
uint64_t sub_145a03ca0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
