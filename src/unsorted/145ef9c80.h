#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ef9c80_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ef9c80_0) == 136, "");

struct s_145ef9c80_0;

double sub_145ef9c80(struct s_145ef9c80_0 *a1);

#ifdef __cplusplus
}
#endif
