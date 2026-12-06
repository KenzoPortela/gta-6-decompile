#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b87120_0 s_140095400_0
#define s_145b871b0_32 s_14181cb50_16

struct s_145b871b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b871b0_0) == 16, "");

struct s_140095400_0;
struct s_145b871b0_0;

void *sub_145b87120(struct s_145b87120_0 *a1);
void sub_145b871b0(struct s_145b871b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
