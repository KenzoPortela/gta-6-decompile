#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421452e0_34 s_1400720b0_37

struct s_1421452e0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[252];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[92];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421452e0_32) == 392, "");
struct s_1421452e0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421452e0_33) == 48, "");

int32_t sub_1421452e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
