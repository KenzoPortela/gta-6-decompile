#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141956c40_32 s_140003fc0_0
#define s_141956fd0_0 s_141956c40_32
#define s_141956d60_0 s_140003fc0_0

struct s_141956c40_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956c40_0) == 137, "");
struct s_141956d60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956d60_32) == 20, "");
struct s_141956d60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956d60_33) == 28, "");
struct s_141956d60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141956d60_34) == 28, "");

struct s_141956c40_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_141956c40(struct s_141956c40_0 *a1);
void sub_141956d60(struct s_141956d60_0 *a1);
void sub_141956fd0(struct s_141956fd0_0 *a1);

#ifdef __cplusplus
}
#endif
