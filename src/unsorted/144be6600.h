#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be6600_0 s_140001440_32
#define s_144be6600_32 s_140948260_0

struct s_144be6600_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6600_33) == 104936, "");

struct s_140001440_32;

void sub_144be6600(struct s_144be6600_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
