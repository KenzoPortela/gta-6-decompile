#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144815230_0 s_140128470_33
#define s_1448152b0_0 s_144815230_0

struct s_1448151e0_0 {
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[203];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448151e0_0) == 298, "");
struct s_1448151e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448151e0_32) == 40, "");

struct s_1448151e0_0;
struct s_140128470_33;
struct s_140128470_33;

void sub_1448151e0(struct s_1448151e0_0 *a1, uint128_t a2);
void sub_144815230(struct s_144815230_0 *a1, uint128_t a2);
uint128_t sub_1448152b0(struct s_1448152b0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
