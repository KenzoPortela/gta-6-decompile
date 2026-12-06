#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e022a0_32 s_140de8460_33
#define s_143e022a0_35 s_14005bce0_43
#define s_143e022a0_36 s_140064f50_34
#define s_143e022a0_37 s_140de8460_33
#define s_143e02460_0 s_140095400_0
#define s_143e02460_32 s_140001830_35

struct s_143e022a0_33 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e022a0_33) == 336, "");
struct s_143e022a0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e022a0_34) == 20, "");

struct s_140095400_0;

uint64_t sub_143e022a0(uint64_t a1);
uint64_t sub_143e02460(struct s_143e02460_0 *a1);

#ifdef __cplusplus
}
#endif
