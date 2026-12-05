#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c8dfa0_32 s_140302130_32

struct s_143c8dfa0_0 {
    uint8_t _pad_0x0[7608];
    uint64_t f0x1db8_64;
    uint8_t _pad_0x1dc0[20716];
    uint8_t f0x6eac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c8dfa0_0) == 28333, "");

struct s_143c8dfa0_0;

void sub_143c8dfa0(struct s_143c8dfa0_0 *a1);

#ifdef __cplusplus
}
#endif
