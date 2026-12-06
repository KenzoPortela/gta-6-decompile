#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143610830_32 s_140001440_32
#define s_140c1cc10_0 s_14074bad0_0

struct s_143610830_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143610830_0) == 16, "");

struct s_14074bad0_0;
struct s_143610830_0;

struct s_140c1cc10_0 *sub_143610830(struct s_143610830_0 *a1);

#ifdef __cplusplus
}
#endif
