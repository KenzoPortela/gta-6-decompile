#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145741e20_32 s_140003fc0_36

struct s_145741e20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145741e20_0) == 16, "");

struct s_145741e20_0;

struct s_145741e20_0 *sub_145741e20(struct s_145741e20_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
