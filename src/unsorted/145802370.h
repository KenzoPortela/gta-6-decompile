#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145802370_32 s_1400016d0_33
#define s_145802370_0 s_1401774e0_36
#define s_145802370_33 s_143451860_33
#define s_145802370_35 s_1400c87d0_33

struct s_145802370_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1957];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145802370_34) == 1984, "");

struct class_1464036a0;

void sub_145802370(struct class_1464036a0 *a1);

#ifdef __cplusplus
}
#endif
