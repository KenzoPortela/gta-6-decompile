#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a20d0_32 s_140004ce0_1
#define s_1455a20d0_34 s_14050f390_33
#define s_1455a20d0_35 s_1400ca9a0_35
#define s_1455a20d0_36 s_1401338a0_32

struct s_1455a20d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a20d0_33) == 24, "");

void *sub_1455a20d0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
