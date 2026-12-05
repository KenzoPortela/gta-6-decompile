#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145118da0_32 s_140001440_32
#define s_145118da0_34 s_14003eee0_32

struct s_145118da0_33 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145118da0_33) == 28280, "");
struct s_145118e30_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145118e30_0) == 240, "");

struct class_1466508f0;
struct s_145118e30_0;

void sub_145118e30(struct s_145118e30_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
