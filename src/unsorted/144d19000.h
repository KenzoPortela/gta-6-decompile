#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d19000_36 s_1402bd670_32
#define s_144d19000_35 s_140007de0_32

struct s_144d19000_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19000_0) == 48, "");
struct s_144d19000_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19000_32) == 160, "");
struct s_144d19000_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19000_33) == 24, "");
struct s_144d19000_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d19000_34) == 544, "");

struct s_144d19000_0;

void sub_144d19000(struct s_144d19000_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
