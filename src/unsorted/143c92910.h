#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c92910_0 s_140233cc0_35
#define s_143c92910_32 s_1400095a0_32
#define s_143c92910_35 s_140066dc0_40

struct s_143c92910_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c92910_33) == 16, "");
struct s_143c92910_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c92910_34) == 40, "");

struct s_140233cc0_35;

uint64_t sub_143c92910(struct s_143c92910_0 *a1);

#ifdef __cplusplus
}
#endif
