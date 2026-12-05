#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145108a10_33 s_1400525e0_35
#define s_145108a10_1 s_144ad9ac0_2
#define s_145108a10_35 s_140001440_32
#define s_145108a10_36 s_14014a8e0_49
#define s_145108a10_37 s_1401aded0_32

struct s_145108a10_0 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[14];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145108a10_0) == 216, "");
struct s_145108a10_34 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145108a10_34) == 264, "");
#define s_145108a10_32 class_1465a28b0

struct class_14655f280;
struct s_145108a10_0;
struct s_144ad9ac0_2;

float sub_145108a10(struct s_145108a10_0 *a1, struct s_145108a10_1 *a2, struct class_14655f280 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
