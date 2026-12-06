#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e307c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e307c0_0) == 40, "");

struct s_143e307c0_0;

struct s_143e307c0_0 *sub_143e30780(void);
void sub_143e307b0(uint64_t a1, struct s_143e307c0_0 *a2);
struct s_143e307c0_0 *sub_143e307c0(struct s_143e307c0_0 *a1);

#ifdef __cplusplus
}
#endif
