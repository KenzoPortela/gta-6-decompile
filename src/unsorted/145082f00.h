#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145082f00_1 s_14031bc70_0
#define s_145082f00_32 s_14002eb40_45
#define s_145082f00_34 s_140003340_34

struct s_145082f00_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082f00_0) == 10, "");
struct s_145082f00_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082f00_33) == 144, "");

struct s_145082f00_0;
struct s_14031bc70_0;

void sub_145082f00(struct s_145082f00_0 *a1, struct s_145082f00_1 *a2);

#ifdef __cplusplus
}
#endif
