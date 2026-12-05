#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141947800_32 s_1404a2150_32
#define s_141947800_34 s_14000b830_32

struct s_141947800_33 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947800_33) == 77, "");

void sub_1419477f0(uint64_t a1);
int32_t sub_141947800(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
