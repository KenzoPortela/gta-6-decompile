#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144911480_0 s_141aafb00_0
#define s_144911480_32 s_1400095a0_32
#define s_144911480_35 s_140066dc0_40

struct s_144911480_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144911480_33) == 16, "");
struct s_144911480_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144911480_34) == 40, "");

struct s_141aafb00_0;

void sub_144911480(struct s_144911480_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
