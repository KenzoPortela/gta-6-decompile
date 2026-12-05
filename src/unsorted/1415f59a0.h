#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f59a0_32 s_140057c80_38
#define s_1415f59a0_33 s_140014c20_0
#define s_1415f59a0_34 s_140014c20_0

struct s_1415f59a0_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[750];
    uint8_t f0x656_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f59a0_0) == 1623, "");

struct s_1415f59a0_0;

void sub_1415f59a0(struct s_1415f59a0_0 *a1);

#ifdef __cplusplus
}
#endif
