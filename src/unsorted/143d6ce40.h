#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d6ce40_0 s_1400e7bc0_33
#define s_143d6ce40_32 s_140001550_32
#define s_143d6ce40_34 s_140001550_33
#define s_143d6ce40_35 s_140247060_32
#define s_143d6ce40_36 s_140001550_33

struct s_143d6ce40_33 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d6ce40_33) == 4505, "");

struct s_1400e7bc0_33;

void sub_143d6ce40(struct s_143d6ce40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
