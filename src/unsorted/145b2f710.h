#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2f710_32 s_14231d7e0_32

struct s_145b2f710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2f710_0) == 156, "");

struct s_145b2f710_0;

void sub_145b2f710(struct s_145b2f710_0 *a1);
void *sub_145b2f760(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
