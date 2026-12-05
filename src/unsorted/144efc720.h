#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efc720_0 s_142593560_33
#define s_144efc720_32 s_1401a3360_32
#define s_144efc720_33 s_140fa8740_33
#define s_144efc720_34 s_140073760_0
#define s_144efc910_0 s_141ff3db0_1
#define s_144efcaa0_0 s_144efc910_0
#define s_144efc9f0_32 s_1413d84d0_32

struct s_144efc910_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efc910_1) == 16, "");
struct s_144efcaa0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efcaa0_1) == 40, "");

struct class_1462fd480;
struct s_142593560_33;
struct s_141ff3db0_1;
struct s_144efc910_1;
struct s_141ff3db0_1;
struct s_144efcaa0_1;

void sub_144efc720(struct s_144efc720_0 *a1, uint32_t a2, uint8_t a3);
void sub_144efc8c0(uint64_t a1, struct s_144efc910_1 *a2);
int8_t sub_144efc8e0(uint32_t a1);
void sub_144efc910(struct s_144efc910_0 *a1, struct s_144efc910_1 *a2);
uint64_t sub_144efc970(uint32_t a1);
void *sub_144efc9f0(void *a1, uint32_t a2);
void *sub_144efca30(void *a1, uint32_t a2);
void *class_1462fd480__vf99(struct class_1462fd480 *self, void *a2, uint64_t a3);
uint64_t sub_144efcaa0(struct s_144efcaa0_0 *a1, struct s_144efcaa0_1 *a2);

#ifdef __cplusplus
}
#endif
