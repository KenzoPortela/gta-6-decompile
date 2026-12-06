#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccbcf0_34 s_1400525e0_35
#define s_143ccbcf0_37 s_1400525e0_35
#define s_143ccbcf0_32 s_141432fd0_33
#define s_143ccbcf0_35 s_141432fd0_33
#define s_143ccbcf0_38 s_140072420_39
#define s_144e4e010_0 s_14003bdc0_0

struct s_143ccbcf0_0 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[96];
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccbcf0_0) == 644, "");
struct s_143ccbcf0_33 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccbcf0_33) == 48, "");
struct s_143ccbcf0_36 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccbcf0_36) == 48, "");

struct s_143ccbcf0_0;
struct s_14003bdc0_0;

uint64_t sub_143ccbcf0(struct s_143ccbcf0_0 *a1, uint64_t a2, struct s_144e4e010_0 *a3);

#ifdef __cplusplus
}
#endif
