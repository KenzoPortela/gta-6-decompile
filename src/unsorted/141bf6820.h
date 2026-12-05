#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf6820_2 s_1400016d0_33
#define s_141bf6820_32 s_14000e2a0_37
#define s_141bf6820_33 s_14000b5b0_33
#define s_140217560_1 s_1400016d0_33

struct s_141bf6820_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf6820_0) == 100, "");

struct s_1400016d0_33;
struct s_141bf6820_0;
struct s_1400016d0_33;

uint64_t sub_141bf6820(struct s_141bf6820_0 *a1, struct s_140217560_1 *a2, struct s_141bf6820_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
