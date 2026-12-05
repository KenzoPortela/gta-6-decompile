#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547d2d0_32 s_1401bd830_32
#define s_14547d2d0_33 s_140001440_34
#define s_14547d2d0_34 s_1400019e0_34

struct s_14547d2d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[45];
    uint8_t f0x71_8;
    uint16_t f0x72_16;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547d2d0_0) == 120, "");
struct s_14547d440_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547d440_32) == 37, "");

struct s_14547d2d0_0;

struct s_14547d2d0_0 *sub_14547d2d0(struct s_14547d2d0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
void sub_14547d440(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
