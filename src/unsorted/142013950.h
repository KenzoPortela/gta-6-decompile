#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142013950_0 s_1400cacd0_33
#define s_142013950_33 s_140057c80_38

struct s_142013950_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142013950_1) == 40, "");
struct s_142013950_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142013950_32) == 24, "");

struct s_1400cacd0_33;
struct s_142013950_1;

void sub_142013950(struct s_142013950_0 *a1, struct s_142013950_1 *a2);

#ifdef __cplusplus
}
#endif
