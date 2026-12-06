#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c0aa0_33 s_1400016d0_33
#define s_1430c0aa0_32 s_1400525e0_35
#define s_1430c0aa0_1 s_1403c66a0_1
#define s_1430c0aa0_34 s_1408d5e80_39

struct s_1430c0aa0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2328];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[32];
    uint32_t f0x958_32;
    uint8_t _pad_0x95c[16];
    uint32_t f0x96c_32;
    uint8_t _pad_0x970[544];
    uint32_t f0xb90_32;
    uint8_t _pad_0xb94[8];
    uint8_t f0xb9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c0aa0_0) == 2973, "");

struct s_1430c0aa0_0;
struct s_1403c66a0_1;

extern uint32_t g_149e3f174;

uint64_t sub_1430c0a90(struct s_1430c0aa0_0 *a1, struct s_1430c0aa0_1 *a2);
uint64_t sub_1430c0aa0(struct s_1430c0aa0_0 *a1, struct s_1430c0aa0_1 *a2);

#ifdef __cplusplus
}
#endif
