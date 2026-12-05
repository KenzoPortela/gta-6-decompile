#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145588330_34 s_1430aa310_0

struct s_145588330_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[29];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[26];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588330_0) == 129, "");
struct s_145588330_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[172];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[10];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588330_32) == 242, "");
struct s_145588330_33 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588330_33) == 64, "");

struct s_145588330_0;

int32_t sub_145588330(struct s_145588330_0 *a1);

#ifdef __cplusplus
}
#endif
