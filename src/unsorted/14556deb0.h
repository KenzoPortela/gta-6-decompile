#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556deb0_32 s_1403d9b00_35

struct s_14556deb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[263];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[160];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556deb0_0) == 452, "");
#define s_14556deb0_33 class_1463b6720

struct s_14556deb0_0;

void sub_14556deb0(struct s_14556deb0_0 *a1);

#ifdef __cplusplus
}
#endif
