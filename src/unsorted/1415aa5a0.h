#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415aa600_32 s_1400feec0_32

struct s_1415aa5a0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[156];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[60];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa5a0_0) == 312, "");
struct s_1415aa600_0 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415aa600_0) == 264, "");

struct s_1415aa5a0_0;
struct s_1415aa600_0;

int32_t sub_1415aa5a0(struct s_1415aa5a0_0 *a1, uint8_t a2);
void sub_1415aa600(struct s_1415aa600_0 *a1);

#ifdef __cplusplus
}
#endif
