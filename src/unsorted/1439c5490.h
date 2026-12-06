#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c5490_0 s_140001440_32
#define s_1439c54d0_0 s_140007210_32

struct s_1439c5490_32 {
    uint8_t _pad_0x0[1644];
    uint8_t f0x66c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c5490_32) == 1645, "");

struct s_140001440_32;
struct s_140007210_32;

void sub_1439c5490(struct s_1439c5490_0 *a1);
uint64_t sub_1439c54d0(struct s_1439c54d0_0 *a1);

#ifdef __cplusplus
}
#endif
