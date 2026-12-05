#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c40ee0_33 s_1400262f0_0
#define s_143c40ee0_35 s_140653e50_1

struct s_143c40ee0_32 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[4];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c40ee0_32) == 1312, "");
struct s_143c40ee0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c40ee0_34) == 32, "");

void sub_143c40ee0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
