#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a94990_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a94990_0) == 96, "");

struct s_145a94990_0;

int8_t sub_145a94940(void);
void sub_145a94950(void);
struct s_145a94990_0 *sub_145a94990(struct s_145a94990_0 *a1);

#ifdef __cplusplus
}
#endif
