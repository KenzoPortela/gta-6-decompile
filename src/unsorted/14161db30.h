#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161db30_0 s_14020bf50_33
#define s_14161db30_1 s_140001550_33
#define s_14161db30_2 s_140007210_32

struct s_14161db30_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161db30_32) == 64, "");

struct s_14020bf50_33;
struct s_140001550_33;
struct s_140007210_32;

void sub_14161db30(struct s_14161db30_0 *a1, struct s_14161db30_1 *a2, struct s_14161db30_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
