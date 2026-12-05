#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cc27e0_16 s_140080cb0_32
#define s_145cc27e0_32 s_140001440_32
#define s_145cc27e0_34 s_140080cb0_32

struct s_145cc27e0_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc27e0_33) == 2208, "");

#define s_14060d320_0 class_14626b050
struct class_14626b050;
struct s_140080cb0_32;

struct s_145cc27e0_16 *sub_145cc27e0(struct s_14060d320_0 *a1);

#ifdef __cplusplus
}
#endif
