#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ac5f40_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ac5f40_0) == 180, "");

struct s_142ac5f40_0;

struct s_142ac5f40_0 *sub_142ac5f00(void);
void sub_142ac5f30(uint64_t a1, struct s_142ac5f40_0 *a2);
struct s_142ac5f40_0 *sub_142ac5f40(struct s_142ac5f40_0 *a1);

#ifdef __cplusplus
}
#endif
