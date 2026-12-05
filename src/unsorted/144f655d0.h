#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f65600_0 s_14020b840_32
#define s_144f65600_32 s_14020b840_33

struct s_144f656a0_0 {
    uint8_t _pad_0x0[436];
    uint8_t f0x1b4_8;
    uint8_t _pad_0x1b5[27];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[20];
    uint32_t f0x1e8_32;
    uint8_t f0x1ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f656a0_0) == 493, "");

struct s_14020b840_32;
struct s_144f656a0_0;

int8_t sub_144f655d0(uint32_t a1);
int8_t sub_144f65600(struct s_144f65600_0 *a1);
int8_t sub_144f656a0(struct s_144f656a0_0 *a1);

#ifdef __cplusplus
}
#endif
