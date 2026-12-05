#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb10e0_32 s_1400016d0_33
#define s_141fb10e0_0 s_1400b3550_32

struct s_141fb10e0_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb10e0_33) == 4304, "");
struct s_141fb10e0_34 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[76];
    uint8_t f0x1010_8;
    uint8_t _pad_0x1011[23];
    uint8_t f0x1028_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb10e0_34) == 4137, "");

struct s_1400b3550_32;

uint64_t sub_141fb10e0(struct s_141fb10e0_0 *a1);

#ifdef __cplusplus
}
#endif
