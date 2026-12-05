#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d89b30_35 s_1402bd670_32
#define s_144d89b30_34 s_140bd7660_34

struct s_144d89b30_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d89b30_0) == 104, "");
struct s_144d89b30_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d89b30_32) == 160, "");
struct s_144d89b30_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d89b30_33) == 24, "");

struct s_144d89b30_0;

void sub_144d89b30(struct s_144d89b30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
