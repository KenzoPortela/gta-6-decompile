#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd19b0_33 s_140003730_35
#define s_141fd19b0_34 s_140003730_35
#define s_141fd19b0_35 s_140001440_34
#define s_141fd19b0_36 s_140001440_32
#define s_141fd19b0_37 s_1415a2750_33
#define s_141fd19b0_38 s_140001440_34

struct s_141fd19b0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd19b0_32) == 144, "");

void *sub_141fd19b0(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
