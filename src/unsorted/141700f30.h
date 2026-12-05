#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141700f30_32 s_140001440_32
#define s_141700fe0_0 s_141700f30_32
#define s_141700f30_34 s_140544730_40
#define s_141700fe0_1 s_140005030_32
#define s_141700fe0_33 s_140032520_53
#define s_141700fe0_34 s_140244da0_34

struct s_141700f30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[52];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700f30_0) == 128, "");
struct s_141700f30_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[259];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700f30_33) == 280, "");
struct s_141700f30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700f30_35) == 24, "");
struct s_141700fe0_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141700fe0_32) == 280, "");

struct s_141700f30_0;
struct s_140001440_32;
struct s_140005030_32;

int8_t sub_141700f30(struct s_141700f30_0 *a1);
void *sub_141700fe0(struct s_141700fe0_0 *a1, struct s_141700fe0_1 *a2);

#ifdef __cplusplus
}
#endif
