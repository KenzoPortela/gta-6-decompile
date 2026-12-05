#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145be5d10_33 s_1400f1680_0
#define s_145be5d10_32 s_140006c10_32

struct s_145be5de0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[41];
    uint64_t f0x9d_64;
    uint8_t _pad_0xa5[87];
    uint64_t f0xfc_64;
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
    uint8_t f0x110_8;
    uint8_t _pad_0x111[3];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145be5de0_0) == 280, "");

struct s_145be5de0_0;

void sub_145be5d10(void);
struct s_145be5de0_0 *sub_145be5de0(struct s_145be5de0_0 *a1);

#ifdef __cplusplus
}
#endif
