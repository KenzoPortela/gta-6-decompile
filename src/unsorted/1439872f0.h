#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439872f0_32 s_140007210_32

struct s_1439872f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[72];
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[175];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439872f0_0) == 277, "");

struct s_1439872f0_0;

void sub_1439872f0(struct s_1439872f0_0 *a1);

#ifdef __cplusplus
}
#endif
