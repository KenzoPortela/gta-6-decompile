#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414774c0_0 s_1409ef420_0
#define s_141477250_32 s_140589990_39
#define s_141477370_32 s_140050480_35
#define s_1414773b0_0 s_1400910d0_0
#define s_1414773b0_1 s_14000bb80_33

struct s_141477250_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[376];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[7];
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[1];
    uint8_t f0x1e5_8;
    uint8_t f0x1e6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477250_0) == 487, "");
struct s_1414774c0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414774c0_1) == 12, "");

struct class_14671a1e0;
struct s_1400910d0_0;
struct s_14000bb80_33;
struct s_1409ef420_0;
struct s_1414774c0_1;

void sub_141477250(struct class_14671a1e0 *a1);
uint64_t sub_141477370(uint32_t a1);
struct s_1414773b0_0 *sub_1414773b0(struct s_1414773b0_0 *a1, struct s_1414773b0_1 *a2);
struct s_1414774c0_0 *sub_1414774c0(struct s_1414774c0_0 *a1, struct s_1414774c0_1 *a2);

#ifdef __cplusplus
}
#endif
