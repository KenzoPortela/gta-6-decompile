#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398e1f0_35 s_14065fc30_33
#define s_14398e1f0_36 s_14065fc30_33
#define s_14398e1f0_16 s_140140f80_34
#define s_14398e1f0_32 s_140001440_32

struct s_14398e1f0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[992];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398e1f0_34) == 1096, "");
#define s_14398e1f0_33 class_14651e490

struct s_140140f80_34;

struct s_14398e1f0_16 *sub_14398e1f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
