#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c99fb0_1 s_141c2d700_2
#define s_143c99fb0_32 s_140001440_34
#define s_143c99fb0_33 s_140001440_34
#define s_143c99fb0_34 s_1400019e0_34
#define s_143c99fb0_36 s_140002320_36
#define s_141c2d700_2 s_14003d350_38

struct s_143c99fb0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c99fb0_0) == 100, "");
struct s_143c99fb0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5716];
    uint32_t f0x1664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c99fb0_35) == 5736, "");

struct s_143c99fb0_0;
struct s_14003d350_38;

void sub_143c99fb0(struct s_143c99fb0_0 *a1, struct s_143c99fb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
