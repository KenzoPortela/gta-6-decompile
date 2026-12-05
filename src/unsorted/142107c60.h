#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142107c60_32 s_1400016d0_33
#define s_142107c60_0 s_1401774e0_36
#define s_142107c60_34 s_140007340_32

struct s_142107c60_33 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142107c60_33) == 7048, "");

struct s_1401774e0_36;

extern uint32_t g_14a02d164;

void sub_142107c60(struct s_142107c60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
