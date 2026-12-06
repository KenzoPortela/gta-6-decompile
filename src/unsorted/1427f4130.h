#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427f4130_32 s_14001a900_38
#define s_1427f4130_33 s_140014c20_0
#define s_1427f4130_34 s_140001140_32

struct s_1427f4130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[288];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f4130_0) == 440, "");

struct s_1427f4130_0;

void sub_1427f4130(struct s_1427f4130_0 *a1);

#ifdef __cplusplus
}
#endif
