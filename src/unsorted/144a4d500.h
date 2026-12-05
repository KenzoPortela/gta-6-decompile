#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a4d5b0_1 s_140e18df0_33

struct s_144a4d500_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[8];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4d500_0) == 332, "");
struct s_144a4d500_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a4d500_1) == 48, "");

struct s_144a4d500_0;
struct s_144a4d500_1;
struct s_140e18df0_33;

void class_1466cad90__vf0_off256(struct s_144a4d500_0 *a1, struct s_144a4d500_1 *a2);
uint64_t sub_144a4d5b0(uint8_t a1, struct s_144a4d5b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
