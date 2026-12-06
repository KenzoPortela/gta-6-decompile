#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145830180_33 s_1415298e0_47
#define s_145830180_34 s_140118cb0_49
#define s_145830180_35 s_140b5adc0_32
#define s_145830180_36 s_140118cb0_49

struct s_145830180_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1936];
    uint64_t f0x7e0_64;
    uint64_t f0x7e8_64;
    uint8_t _pad_0x7f0[136];
    uint64_t f0x878_64;
    uint64_t f0x880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145830180_0) == 2184, "");
struct s_145830180_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145830180_32) == 144, "");

struct s_145830180_0;

uint64_t sub_145830180(struct s_145830180_0 *a1);

#ifdef __cplusplus
}
#endif
