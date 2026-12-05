#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e09d20_33 s_14005bce0_43
#define s_143e09d20_34 s_140064f50_34

struct s_143e09d20_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[276];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e09d20_0) == 336, "");
struct s_143e09d20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e09d20_32) == 20, "");

struct s_143e09d20_0;

void sub_143e09d20(struct s_143e09d20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
