#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1432d4890_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432d4890_1) == 56, "");

struct s_1432d4890_1;

void *sub_1432d4850(void);
void sub_1432d4880(uint64_t a1, void *a2);
void sub_1432d4890(uint64_t a1, struct s_1432d4890_1 *a2);
void *sub_1432d4980(void *a1);

#ifdef __cplusplus
}
#endif
