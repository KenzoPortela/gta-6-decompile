#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cd5cf0_32 s_140b5adc0_32

struct s_145cd5cf0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[1];
    uint16_t f0x8a_16;
    uint16_t f0x8c_16;
    uint16_t f0x8e_16;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[62];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cd5cf0_0) == 240, "");

struct s_145cd5cf0_0;

void sub_145cd5cf0(struct s_145cd5cf0_0 *a1);

#ifdef __cplusplus
}
#endif
