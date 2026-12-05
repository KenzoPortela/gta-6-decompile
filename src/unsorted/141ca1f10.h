#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ca1f10_33 s_140445590_32

struct s_141ca1f10_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca1f10_0) == 32, "");
struct s_141ca1f10_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca1f10_32) == 392, "");

struct s_141ca1f10_0;

void sub_141ca1f10(struct s_141ca1f10_0 *a1);

#ifdef __cplusplus
}
#endif
