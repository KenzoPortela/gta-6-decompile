#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416067e0_32 s_140001440_32
#define s_1416067e0_33 s_140001440_32
#define s_141606860_0 s_14005bce0_43
#define s_141606880_0 s_140340810_0

struct s_1416067e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067e0_0) == 32, "");

struct s_1416067e0_0;
struct s_14005bce0_43;
struct s_140340810_0;

void sub_1416067e0(struct s_1416067e0_0 *a1);
void sub_141606860(struct s_141606860_0 *a1);
void sub_141606880(struct s_141606880_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
