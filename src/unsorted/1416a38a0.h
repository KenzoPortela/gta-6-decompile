#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a38a0_33 s_140026960_0
#define s_1416a38a0_34 s_1412ec180_34
#define s_1416a38a0_35 s_1412ec180_34

struct s_1416a38a0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a38a0_32) == 140, "");

void sub_1416a38a0(uint64_t a1);
void sub_1416a3930(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
