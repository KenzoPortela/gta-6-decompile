#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145506a00_0 s_1403ddef0_0
#define s_145506a00_32 s_140001440_34
#define s_145506a00_33 s_1401eac70_34
#define s_145506a00_36 s_140001440_34

struct s_145506a00_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145506a00_34) == 72, "");
struct s_145506a00_35 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145506a00_35) == 72, "");
struct s_145506a00_37 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145506a00_37) == 7864, "");

struct s_1403ddef0_0;

void sub_145506a00(struct s_145506a00_0 *a1);

#ifdef __cplusplus
}
#endif
