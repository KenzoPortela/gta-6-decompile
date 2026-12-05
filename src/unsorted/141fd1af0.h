#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd1af0_33 s_140003730_35
#define s_141fd1af0_34 s_140001440_34
#define s_141fd1af0_35 s_140001440_32
#define s_141fd1af0_36 s_1415a2750_33
#define s_141fd1af0_37 s_140003730_35
#define s_141fd1af0_38 s_140001440_34

struct s_141fd1af0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd1af0_32) == 144, "");

void *sub_141fd1af0(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
