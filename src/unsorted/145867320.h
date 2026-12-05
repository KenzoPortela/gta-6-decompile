#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145867360_32 s_140014c20_0

struct s_145867320_0 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867320_0) == 320, "");
struct s_145867360_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145867360_0) == 32, "");

struct s_145867320_0;
struct s_145867360_0;

void sub_145867320(struct s_145867320_0 *a1);
void sub_145867360(struct s_145867360_0 *a1);

#ifdef __cplusplus
}
#endif
