#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143608f50_32 s_1400016d0_33
#define s_143608e20_2 s_140007b80_0
#define s_143608f50_1 s_140007b80_0
#define s_143608f50_34 s_1401d85a0_34

struct s_143608f50_2 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143608f50_2) == 128, "");
struct s_143608f50_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143608f50_33) == 60, "");

struct s_14004dc20_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_143608f50_2;

void class_146479e00__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143608e20_2 *a3);
void sub_143608f50(struct s_14004dc20_0 *a1, struct s_143608f50_1 *a2, struct s_143608f50_2 *a3);

#ifdef __cplusplus
}
#endif
