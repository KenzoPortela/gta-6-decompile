#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fed4a0_32 s_140057810_32

struct s_141fed4a0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fed4a0_1) == 32, "");

struct s_141233b40_0;
struct s_141fed4a0_1;

void sub_141fed4a0(struct s_141233b40_0 *a1, struct s_141fed4a0_1 *a2);

#ifdef __cplusplus
}
#endif
