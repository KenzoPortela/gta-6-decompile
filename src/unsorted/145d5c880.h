#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d5c880_1 s_14091de70_1
#define s_14091de70_0 s_140907750_32
#define s_14091de70_1 s_1400155c0_1

struct s_145d5c880_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint64_t f0x11c_64;
    uint64_t f0x124_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d5c880_3) == 300, "");

struct s_140907750_32;
struct s_1400155c0_1;
struct s_145d5c880_3;

void sub_145d5c880(struct s_14091de70_0 *a1, struct s_145d5c880_1 *a2, void *a3, struct s_145d5c880_3 *a4);

#ifdef __cplusplus
}
#endif
