#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141279910_0 s_1404cd4d0_32

struct s_141279850_0 {
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[16];
    uint64_t f0x390_64;
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
    uint8_t _pad_0x3a0[4];
    uint32_t f0x3a4_32;
    uint8_t _pad_0x3a8[4];
    uint64_t f0x3ac_64;
    uint8_t f0x3b4_8;
    uint8_t f0x3b5_8;
    uint16_t f0x3b6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141279850_0) == 952, "");

struct s_141279850_0;
struct s_1404cd4d0_32;

void sub_141279850(struct s_141279850_0 *a1, void *a2, uint64_t a3);
void sub_141279910(struct s_141279910_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
