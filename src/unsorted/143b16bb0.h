#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b16bb0_32 s_140001440_32
#define s_143b16bb0_33 s_140001440_32

struct s_143b16bb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7928];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[272];
    uint32_t f0x2020_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16bb0_0) == 8228, "");
struct s_143b16bb0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16bb0_34) == 48, "");
struct s_143b16bb0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16bb0_35) == 48, "");
struct s_143b16bb0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16bb0_36) == 24, "");
struct s_143b16bb0_37 {
    uint8_t _pad_0x0[846];
    uint8_t f0x34e_8;
    uint8_t _pad_0x34f[19];
    uint8_t f0x362_8;
    uint8_t _pad_0x363[1];
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b16bb0_37) == 872, "");

struct s_143b16bb0_0;

int8_t sub_143b16bb0(struct s_143b16bb0_0 *a1);
int8_t sub_143b16c40(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
