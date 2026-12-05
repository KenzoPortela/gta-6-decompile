#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd2670_32 s_140001550_32
#define s_141fd2670_33 s_14054b040_33
#define s_141fd2670_35 s_140212470_32
#define s_141fd2670_36 s_140001440_32
#define s_141fd2670_37 s_140158c60_2

struct s_141fd2670_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd2670_34) == 32, "");

void *sub_141fd2670(uint64_t a1);

#ifdef __cplusplus
}
#endif
