#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fab310_34 s_1400016d0_33
#define s_144fab310_32 s_14001b020_1
#define s_144fab4b0_16 s_14001a000_35
#define s_144fab4b0_32 s_140001550_32
#define s_144fab4b0_33 s_14001a000_35
#define s_144fab4d0_32 s_140013a90_34

struct s_144fab310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1];
    uint8_t f0x65_8;
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fab310_0) == 103, "");
struct s_144fab310_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fab310_33) == 180, "");

struct s_144fab310_0;
struct s_14001a000_35;

void sub_144fab310(struct s_144fab310_0 *a1);
struct s_144fab4b0_16 *sub_144fab4b0(uint32_t a1);
int32_t sub_144fab4d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
