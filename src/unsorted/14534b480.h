#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14534b480_0 {
    uint8_t _pad_0x0[2896];
    uint64_t f0xb50_64;
    uint64_t f0xb58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534b480_0) == 2912, "");
struct s_14534b480_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[78];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534b480_32) == 144, "");
struct s_14534b480_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[25];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[42];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534b480_33) == 110, "");

struct s_14534b480_0;

uint64_t sub_14534b480(struct s_14534b480_0 *a1);

#ifdef __cplusplus
}
#endif
