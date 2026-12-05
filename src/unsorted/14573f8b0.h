#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573f8b0_0 s_14573f7f0_0
#define s_14573f7f0_0 s_140001550_33

struct s_14573f8b0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573f8b0_1) == 113, "");

struct s_140001550_33;
struct s_14573f8b0_1;

int8_t sub_14573f8b0(struct s_14573f8b0_0 *a1, struct s_14573f8b0_1 *a2);

#ifdef __cplusplus
}
#endif
