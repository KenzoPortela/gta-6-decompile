#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ac390_32 s_1400016d0_33
#define s_1451ac390_0 s_140007b80_0
#define s_1451ac390_33 s_140067900_33
#define s_1451ac390_35 s_140080e00_33
#define s_1451ac390_37 s_140001440_34
#define s_1451ac390_38 s_140080cb0_32
#define s_1451ac390_39 s_140f4e5e0_33
#define s_1451ac390_40 s_140001440_34
#define s_1451ac390_41 s_140002320_36

struct s_1451ac390_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ac390_1) == 64, "");
struct s_1451ac390_34 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ac390_34) == 4328, "");
struct s_1451ac390_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[110];
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ac390_36) == 147, "");

struct s_140007b80_0;
struct s_1451ac390_1;

int8_t sub_1451ac390(struct s_1451ac390_0 *a1, struct s_1451ac390_1 *a2);

#ifdef __cplusplus
}
#endif
