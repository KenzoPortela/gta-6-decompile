#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b24cb0_32 s_145b24cb0_16

struct s_145b24cb0_16 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b24cb0_16) == 80, "");

struct s_145b24cb0_16;

void sub_145b24c90(void);
struct s_145b24cb0_16 *sub_145b24cb0(void);

#ifdef __cplusplus
}
#endif
