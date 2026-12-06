#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dccbf0_36 s_1424d1a60_1
#define s_142dccbf0_32 s_140001440_32
#define s_142dccbf0_34 s_1403e9490_38
#define s_142dccbf0_35 s_140474150_34
#define s_142dccbf0_37 s_140080b90_33
#define s_142dccbf0_38 s_14000b5b0_33
#define s_142dccbf0_39 s_140001440_34
#define s_142dccbf0_40 s_1402720a0_2

struct s_142dccbf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dccbf0_0) == 16, "");
struct s_142dccbf0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dccbf0_33) == 72, "");

struct s_142dccbf0_0;

uint64_t sub_142dccbf0(struct s_142dccbf0_0 *a1);

#ifdef __cplusplus
}
#endif
