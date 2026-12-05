#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141643cf0_0 s_14082fee0_0

struct s_141643d30_0 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643d30_0) == 56, "");

struct s_14082fee0_0;
struct s_141643d30_0;

struct s_141643cf0_0 *sub_141643cf0(struct s_141643cf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
struct s_141643d30_0 *sub_141643d30(struct s_141643d30_0 *a1);

#ifdef __cplusplus
}
#endif
