#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141545d70_32 s_140001830_35
#define s_141545d70_33 s_140481920_32

struct s_141545d70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545d70_0) == 72, "");

struct s_141545d70_0;

void sub_141545d60(struct s_141545d70_0 *a1);
void sub_141545d70(struct s_141545d70_0 *a1);

#ifdef __cplusplus
}
#endif
