#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ffda30_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[2220];
    uint32_t f0x910_32;
    uint32_t f0x914_32;
    uint64_t f0x918_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffda30_0) == 2336, "");
#define s_141ffda30_1 class_1463cd830

struct class_1463cd830;
struct s_141ffda30_0;

void sub_141ffda30(struct s_141ffda30_0 *a1, struct class_1463cd830 *a2);

#ifdef __cplusplus
}
#endif
