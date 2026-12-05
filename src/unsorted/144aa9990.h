#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa9990_1 s_140001440_32
#define s_144aa9990_32 s_140001550_32
#define s_144aa9990_34 s_140003730_35
#define s_144aa9990_35 s_14000b5b0_33
#define s_144aa9990_36 s_140003a10_33
#define s_144aa9990_37 s_140003fc0_33
#define s_1402a6520_1 s_14007c4d0_32

struct s_144aa9990_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9990_33) == 144, "");

struct s_14007c4d0_32;
struct s_140001440_32;

void sub_144aa9990(struct s_1402a6520_1 *a1, struct s_144aa9990_1 *a2);

#ifdef __cplusplus
}
#endif
