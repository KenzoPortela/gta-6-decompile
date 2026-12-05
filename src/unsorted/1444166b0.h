#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444166b0_32 s_140001440_32

struct s_1444166b0_1 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444166b0_1) == 136, "");
struct s_1444166b0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[24];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[136];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444166b0_33) == 300, "");
struct s_1444166b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444166b0_34) == 104936, "");

struct class_14660c050;
struct s_1444166b0_1;


#ifdef __cplusplus
}
#endif
