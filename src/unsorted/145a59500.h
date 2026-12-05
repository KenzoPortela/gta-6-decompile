#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a59500_32 s_1400016d0_33
#define s_145a59500_33 s_140212470_32
#define s_140140130_0 s_14004d4a0_0

struct s_145a59500_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a59500_0) == 216, "");
struct s_145a59500_34 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a59500_34) == 104, "");

struct s_14004d4a0_0;
struct s_145a59500_0;

uint64_t sub_145a59500(struct s_145a59500_0 *a1);
int32_t sub_145a596f0(struct s_140140130_0 *a1);

#ifdef __cplusplus
}
#endif
