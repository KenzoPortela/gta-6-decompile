#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14573d970_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573d970_0) == 108, "");

struct s_14573d970_0;

int32_t sub_14573d950(struct s_14573d970_0 *a1);
void sub_14573d960(uint32_t a1, void *a2);
int32_t sub_14573d970(struct s_14573d970_0 *a1);

#ifdef __cplusplus
}
#endif
