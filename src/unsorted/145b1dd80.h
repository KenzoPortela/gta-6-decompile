#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b1ddc0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[3];
    uint8_t f0x2f_8;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[23];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[3];
    uint8_t f0x87_8;
    uint8_t _pad_0x88[32];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1ddc0_0) == 172, "");

struct s_145b1ddc0_0;

int8_t sub_145b1dd80(void);
void sub_145b1dd90(void);
struct s_145b1ddc0_0 *sub_145b1ddc0(struct s_145b1ddc0_0 *a1);

#ifdef __cplusplus
}
#endif
