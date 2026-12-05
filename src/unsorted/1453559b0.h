#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453559b0_0 s_141992b00_0
#define s_1453559b0_33 s_140f31c80_36

struct s_1453559b0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453559b0_32) == 61, "");

struct s_141992b00_0;

void sub_1453559b0(struct s_1453559b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
