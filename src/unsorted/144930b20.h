#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144930b20_0 s_14002d460_32

struct s_144930b20_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144930b20_1) == 88, "");
struct s_144930b20_32 {
    uint8_t _pad_0x0[3088];
    uint32_t f0xc10_32;
    uint32_t f0xc14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144930b20_32) == 3096, "");

struct s_14002d460_32;
struct s_144930b20_1;

void sub_144930b20(struct s_144930b20_0 *a1, struct s_144930b20_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
