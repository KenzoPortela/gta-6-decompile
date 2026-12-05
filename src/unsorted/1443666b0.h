#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443666b0_32 s_14032c8a0_32
#define s_1443666b0_33 s_140072420_39
#define s_1451e8ce0_0 s_140193ed0_1
#define s_140193ed0_1 s_14001cf40_32

struct s_144366780_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144366780_0) == 34, "");

struct s_144366780_0;
struct s_14001cf40_32;

void sub_1443666b0(uint64_t a1, struct s_1451e8ce0_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_144366780(struct s_144366780_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
