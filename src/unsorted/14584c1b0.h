#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14584c1b0_33 s_140ec14f0_35

struct s_14584c1b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14584c1b0_32) == 16, "");
struct s_14584c1b0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[25];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14584c1b0_34) == 56, "");

int32_t sub_14584c1b0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
