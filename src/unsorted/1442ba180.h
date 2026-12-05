#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ba180_2 s_14031ff90_0
#define s_1442ba3c0_2 s_14031ff90_0
#define s_1442ba3c0_0 s_140627cb0_0
#define s_1442ba180_1 s_1406282b0_32
#define s_1442ba3c0_1 s_1406282b0_32
#define s_1442ba180_0 s_14005b720_33
#define s_1442ba610_0 s_1442ba180_0
#define s_1442ba3c0_33 s_1400262f0_0
#define s_1442ba610_32 s_1401a3360_32
#define s_1442ba610_33 s_1401a3360_32
#define s_143674e10_1 s_140001550_33
#define s_1406282b0_32 s_140001440_32

struct s_1442ba180_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba180_32) == 138, "");
struct s_1442ba180_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba180_33) == 72, "");
struct s_1442ba3c0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba3c0_32) == 138, "");
struct s_1442ba3c0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ba3c0_34) == 80, "");

struct s_140001550_33;
struct s_14005b720_33;
struct s_140001440_32;
struct s_14031ff90_0;
struct s_140627cb0_0;
struct s_140001440_32;
struct s_14031ff90_0;
struct s_14005b720_33;

uint64_t sub_1442ba180(struct s_1442ba180_0 *a1, struct s_1442ba180_1 *a2, struct s_1442ba180_2 *a3);
void sub_1442ba3c0(struct s_1442ba3c0_0 *a1, struct s_1442ba3c0_1 *a2, struct s_1442ba3c0_2 *a3);
uint64_t sub_1442ba610(struct s_1442ba610_0 *a1, struct s_143674e10_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
