#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141582160_0 s_1400f1680_0
#define s_141582160_16 s_140070be0_0
#define s_141582160_33 s_140070be0_0

struct s_141582160_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582160_32) == 16, "");

struct s_1400f1680_0;

void sub_141582160(struct s_141582160_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
