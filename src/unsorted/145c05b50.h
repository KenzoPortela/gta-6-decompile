#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c05b50_33 s_14063fe80_33

struct s_145c05b50_32 {
    uint8_t _pad_0x0[132];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[115];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c05b50_32) == 256, "");
struct s_145c05b50_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[14484];
    uint64_t f0x38a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c05b50_34) == 14512, "");

uint64_t sub_145c05b50(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4);
int32_t sub_145c05c40(uint32_t a1);

#ifdef __cplusplus
}
#endif
