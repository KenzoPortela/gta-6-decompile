#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ecf410_32 s_140001550_32
#define s_145ecf410_33 s_140003a10_33
#define s_145ecf410_34 s_140003fc0_33

struct s_145ecf410_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecf410_0) == 80, "");

struct s_145ecf410_0;

struct s_145ecf410_0 *sub_145ecf410(struct s_145ecf410_0 *a1);

#ifdef __cplusplus
}
#endif
