#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c3ff30_34 s_14001c6c0_32

struct s_143c3ff30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3600];
    uint32_t f0xe18_32;
    uint8_t _pad_0xe1c[12];
    uint64_t f0xe28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3ff30_0) == 3632, "");
struct s_143c3ff30_32 {
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[6];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3ff30_32) == 77, "");
struct s_143c3ff30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3ff30_33) == 16, "");

struct s_143c3ff30_0;

void sub_143c3ff30(struct s_143c3ff30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
