#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcecc0_16 s_140686490_0
#define s_142fcecc0_32 s_140686490_0

struct s_142fcecc0_0 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcecc0_0) == 768, "");

struct s_142fcecc0_0;
struct s_140686490_0;

struct s_142fcecc0_16 *sub_142fcecc0(struct s_142fcecc0_0 *a1);

#ifdef __cplusplus
}
#endif
