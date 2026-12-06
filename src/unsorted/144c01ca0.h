#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c01cf0_33 s_140001830_35

struct s_144c01cf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01cf0_0) == 16, "");
struct s_144c01cf0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01cf0_32) == 32, "");

struct s_144c01cf0_0;

void sub_144c01ca0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4);
void *sub_144c01cf0(struct s_144c01cf0_0 *a1);

#ifdef __cplusplus
}
#endif
