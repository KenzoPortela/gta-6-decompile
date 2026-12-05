#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b46c10_0 s_1400016d0_33
#define s_141b46d10_1 s_1400016d0_33
#define s_141b46d10_32 s_1400016d0_33
#define s_141b46d90_0 s_1400016d0_33
#define s_141b46c10_1 s_1409b2780_3
#define s_141b46d10_0 s_1409b2780_3
#define s_141b46d90_1 s_1409b2780_3
#define s_141b46d90_33 s_140001440_32
#define s_141b46d90_34 s_140052c00_37
#define s_144ebbeb0_0 s_1400016d0_33

struct s_141b46d90_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b46d90_32) == 2288, "");

struct s_1400016d0_33;
struct s_1409b2780_3;
struct s_1409b2780_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409b2780_3;
struct s_1400016d0_33;

void sub_141b46c10(struct s_141b46c10_0 *a1, struct s_141b46c10_1 *a2, struct s_144ebbeb0_0 *a3, uint64_t a4, uint64_t a5);
int8_t sub_141b46d10(struct s_141b46d10_0 *a1, struct s_141b46d10_1 *a2);
int32_t sub_141b46d90(struct s_141b46d90_0 *a1, struct s_141b46d90_1 *a2);

#ifdef __cplusplus
}
#endif
