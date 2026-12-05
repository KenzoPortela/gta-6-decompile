#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b607b0_1 s_1400016d0_33
#define s_141b606a0_33 s_14001b020_1
#define s_141b606a0_35 s_140007210_32

struct s_141b606a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[27];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b606a0_0) == 48, "");
struct s_141b606a0_1 {
    uint8_t _pad_0x0[2088];
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b606a0_1) == 2096, "");
struct s_141b606a0_32 {
    uint8_t _pad_0x0[2088];
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b606a0_32) == 2096, "");
struct s_141b606a0_34 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b606a0_34) == 7048, "");

struct class_1465a8b10;
struct s_141b606a0_0;
struct s_141b606a0_1;
struct s_1400016d0_33;

void sub_141b606a0(struct s_141b606a0_0 *a1, struct s_141b606a0_1 *a2);
void *sub_141b607b0(struct class_1465a8b10 *a1, struct s_141b607b0_1 *a2);

#ifdef __cplusplus
}
#endif
