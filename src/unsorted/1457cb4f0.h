#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141420da0_1 s_140001550_33

struct s_1457cb530_0 {
    uint8_t _pad_0x0[1298];
    uint8_t f0x512_8;
    uint8_t _pad_0x513[141];
    uint64_t f0x5a0_64;
    uint8_t _pad_0x5a8[32];
    uint64_t f0x5c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457cb530_0) == 1488, "");

struct s_140001550_33;
struct s_1457cb530_0;

void sub_1457cb4f0(uint32_t a1, struct s_141420da0_1 *a2, uint64_t a3);
void sub_1457cb530(struct s_1457cb530_0 *a1, struct s_141420da0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
