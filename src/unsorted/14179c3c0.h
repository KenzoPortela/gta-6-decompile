#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179c420_32 s_140049890_33

struct s_14179c420_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179c420_33) == 64, "");

int8_t sub_14179c3c0(uint64_t a1);
void sub_14179c420(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
