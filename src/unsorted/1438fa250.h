#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438fa250_35 s_14002ca80_1
#define s_1438fa250_32 s_140001550_32
#define s_1438fa250_33 s_140003a10_33
#define s_1438fa250_34 s_140003fc0_33

struct s_1438fa250_0 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[20];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fa250_0) == 464, "");

struct s_1438fa250_0;

void sub_1438fa250(struct s_1438fa250_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
