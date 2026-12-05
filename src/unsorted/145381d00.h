#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145381d00_1 s_1406e0060_0
#define s_145381d00_32 s_140007210_32
#define s_145381d00_33 s_140007210_32

struct s_145381d00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145381d00_0) == 40, "");

struct s_145381d00_0;
struct s_1406e0060_0;

void sub_145381d00(struct s_145381d00_0 *a1, struct s_145381d00_1 *a2);

#ifdef __cplusplus
}
#endif
