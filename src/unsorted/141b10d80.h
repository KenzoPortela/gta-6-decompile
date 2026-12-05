#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b10d80_0 s_14003eee0_32
#define s_141b10dd0_1 s_140003fc0_0
#define s_141b10dd0_32 s_140001550_32
#define s_141b10dd0_34 s_140003a10_33
#define s_141b10dd0_35 s_140003fc0_33

struct s_141b10dd0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[5];
    uint8_t f0x6f_8;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b10dd0_33) == 140, "");

struct s_14003eee0_32;
struct s_140003fc0_0;

void sub_141b10d80(struct s_141b10d80_0 *a1, struct s_141b10dd0_1 *a2);
void sub_141b10dd0(uint32_t a1, struct s_141b10dd0_1 *a2);

#ifdef __cplusplus
}
#endif
