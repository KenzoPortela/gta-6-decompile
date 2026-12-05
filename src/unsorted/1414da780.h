#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414da780_34 s_140de0f50_41

struct s_1414da780_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1004];
    uint32_t f0x41c_32;
    uint64_t f0x420_64;
    uint8_t _pad_0x428[24];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[40];
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414da780_0) == 1144, "");
struct s_1414da780_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414da780_32) == 40, "");
struct s_1414da780_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[574];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[697];
    uint64_t f0x528_64;
    uint8_t _pad_0x530[8];
    uint64_t f0x538_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414da780_33) == 1344, "");

struct s_1414da780_0;

void sub_1414da780(struct s_1414da780_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
