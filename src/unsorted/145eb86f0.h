#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb86f0_32 s_140001550_32
#define s_145eb86f0_33 s_140003a10_33
#define s_145eb86f0_34 s_14097b700_34
#define s_145eb86f0_35 s_140003a10_33
#define s_145eb86f0_36 s_140003a10_33
#define s_145eb86f0_37 s_140003a10_33

struct s_145eb86f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb86f0_0) == 41, "");

struct s_145eb86f0_0;

void sub_145eb86f0(struct s_145eb86f0_0 *a1);

#ifdef __cplusplus
}
#endif
