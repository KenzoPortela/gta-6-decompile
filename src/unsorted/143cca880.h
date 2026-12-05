#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cca880_32 s_140060340_1
#define s_143cca880_33 s_140002320_36

struct s_143cca880_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4184];
    uint64_t f0x1068_64;
    uint8_t _pad_0x1070[16];
    uint64_t f0x1080_64;
    uint8_t _pad_0x1088[683];
    uint8_t f0x1333_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cca880_0) == 4916, "");

struct s_143cca880_0;

void sub_143cca880(struct s_143cca880_0 *a1);

#ifdef __cplusplus
}
#endif
