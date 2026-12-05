#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144804610_32 s_1400ebd90_33
#define s_144804ba0_1 s_1448038c0_1
#define s_144804610_33 s_14061c460_0
#define s_144804610_34 s_140060340_1
#define s_144804610_35 s_141991ff0_34
#define s_144804610_36 s_14001b020_1
#define s_1448038c0_1 s_1403559d0_0

struct s_144804610_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[472];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144804610_0) == 772, "");
struct s_144804ba0_0 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144804ba0_0) == 36, "");

struct s_144804610_0;
struct s_144804ba0_0;
struct s_1403559d0_0;

void sub_144804610(struct s_144804610_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7);
uint128_t sub_144804ba0(struct s_144804ba0_0 *a1, struct s_144804ba0_1 *a2);

#ifdef __cplusplus
}
#endif
