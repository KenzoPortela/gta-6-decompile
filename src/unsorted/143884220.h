#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143884220_32 s_1400016d0_33
#define s_143884220_33 s_140001830_35
#define s_143884220_34 s_1404f7fd0_16
#define s_143884220_35 s_14013ffb0_0
#define s_143884220_36 s_14013ffb0_0

struct s_143884220_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143884220_0) == 40, "");

struct s_143884220_0;

void sub_143884220(struct s_143884220_0 *a1);

#ifdef __cplusplus
}
#endif
