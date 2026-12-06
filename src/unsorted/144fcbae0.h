#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcbae0_32 s_140001440_34
#define s_144fcbae0_33 s_1413d6a20_0

struct s_144fcbae0_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[552];
    uint64_t f0x3a0_64;
    uint8_t _pad_0x3a8[20];
    uint32_t f0x3bc_32;
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[4];
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[20];
    uint32_t f0x3ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcbae0_0) == 1008, "");
#define s_144fcbc40_0 class_1462e6510

struct s_144fcbae0_0;
#define s_144fcbc40_0 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_1462068b0[];

uint32_t sub_144fcbae0(struct s_144fcbae0_0 *a1, uint32_t a2);
uint64_t sub_144fcbc20(uint64_t a1, uint64_t a2, int32_t a3, uint64_t a4);
int32_t sub_144fcbc40(struct s_144fcbc40_0 *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
