#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e34150_32 s_140002320_36
#define s_142e34150_35 s_14021ce70_0

struct s_142e34150_33 {
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[1804];
    uint32_t f0x7c4_32;
    uint8_t _pad_0x7c8[68];
    uint8_t f0x80c_8;
    uint8_t _pad_0x80d[111];
    uint8_t f0x87c_8;
    uint8_t _pad_0x87d[28995];
    uint32_t f0x79c0_32;
    uint8_t _pad_0x79c4[60];
    uint64_t f0x7a00_64;
    uint16_t f0x7a08_16;
    uint8_t _pad_0x7a0a[70];
    uint8_t f0x7a50_8;
    uint8_t f0x7a51_8;
    uint8_t f0x7a52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e34150_33) == 31315, "");
struct s_142e34150_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e34150_34) == 64, "");

void sub_142e34150(void *a1);

#ifdef __cplusplus
}
#endif
