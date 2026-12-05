#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cc7270_32 s_1400019e0_34
#define s_1450caf90_0 s_1400016d0_33

struct s_145cc7270_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cc7270_0) == 24, "");

struct s_1400016d0_33;
struct s_145cc7270_0;

struct s_145cc7270_0 *sub_145cc7270(struct s_145cc7270_0 *a1, void *a2, struct s_1450caf90_0 *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
