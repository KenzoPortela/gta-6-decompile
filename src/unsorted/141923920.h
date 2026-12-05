#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141923920_0 s_140372fc0_0
#define s_141923920_1 s_140055d70_1

struct s_141923920_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923920_2) == 72, "");

struct s_140372fc0_0;
struct s_140055d70_1;
struct s_141923920_2;

void sub_141923920(struct s_141923920_0 *a1, struct s_141923920_1 *a2, struct s_141923920_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
