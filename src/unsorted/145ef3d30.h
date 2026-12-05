#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ef3d30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[320];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef3d30_0) == 369, "");

struct s_145ef3d30_0;

struct s_145ef3d30_0 *sub_145ef3d30(struct s_145ef3d30_0 *a1);

#ifdef __cplusplus
}
#endif
