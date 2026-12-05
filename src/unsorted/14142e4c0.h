#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142e4c0_0 s_1405e53a0_0
#define s_14142e4c0_32 s_1401aded0_32
#define s_14142e4c0_33 s_140040120_33
#define s_14142e4c0_34 s_140040120_33

struct s_14142e4c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[191];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[8];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[3];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142e4c0_1) == 236, "");

struct s_1405e53a0_0;
struct s_14142e4c0_1;

void sub_14142e4c0(struct s_14142e4c0_0 *a1, struct s_14142e4c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
