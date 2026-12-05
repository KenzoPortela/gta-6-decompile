#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f1db0_1 s_14086dc80_37
#define s_1433f1db0_32 s_140001550_32
#define s_1433f1db0_33 s_140309840_32
#define s_1433f1db0_34 s_140026960_0
#define s_1433f1db0_35 s_140007b80_0
#define s_1433f1db0_36 s_140003a10_33
#define s_1433f1db0_37 s_140888a90_0
#define s_1433f1db0_38 s_14000c580_2

struct s_1433f1db0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[49];
    uint8_t f0x74_8;
    uint8_t _pad_0x75[19];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f1db0_0) == 144, "");

struct s_1433f1db0_0;
struct s_14086dc80_37;

int8_t sub_1433f1db0(struct s_1433f1db0_0 *a1, struct s_1433f1db0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
