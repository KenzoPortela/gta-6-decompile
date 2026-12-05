#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e4fc10_33 s_14005bce0_43

struct s_143e4fc10_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4fc10_0) == 32, "");
struct s_143e4fc10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4fc10_32) == 30, "");

struct s_143e4fc10_0;

uint64_t sub_143e4fc10(struct s_143e4fc10_0 *a1);

#ifdef __cplusplus
}
#endif
