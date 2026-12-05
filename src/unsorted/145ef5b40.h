#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ef5b40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[35];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[55];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef5b40_0) == 140, "");

struct s_145ef5b40_0;

struct s_145ef5b40_0 *sub_145ef5b40(struct s_145ef5b40_0 *a1);

#ifdef __cplusplus
}
#endif
