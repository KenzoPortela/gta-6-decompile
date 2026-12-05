#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faeab0_1 s_1400016d0_33

struct s_141faeab0_0 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faeab0_0) == 108, "");

struct s_141faeab0_0;
struct s_1400016d0_33;

void sub_141faeab0(struct s_141faeab0_0 *a1, struct s_141faeab0_1 *a2);

#ifdef __cplusplus
}
#endif
