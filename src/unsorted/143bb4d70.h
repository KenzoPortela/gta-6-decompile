#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb4d70_0 s_1400f1680_0

struct s_143bb4d70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb4d70_32) == 104, "");

struct s_1400f1680_0;

void sub_143bb4d70(struct s_143bb4d70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
