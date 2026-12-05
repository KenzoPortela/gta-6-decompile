#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a87f00_32 s_140001440_32

struct s_141a87f00_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[88];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a87f00_0) == 176, "");

struct s_141a87f00_0;

void sub_141a87f00(struct s_141a87f00_0 *a1);
int32_t sub_141a87f90(uint32_t a1, uint32_t a2);
int8_t sub_141a87fe0(uint64_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
