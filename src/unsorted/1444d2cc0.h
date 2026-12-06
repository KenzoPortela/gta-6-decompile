#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d2cc0_2 s_140057970_32
#define s_1407cd3d0_1 s_1407cd390_32

struct s_1444d2cc0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d2cc0_1) == 42, "");

struct s_1407cd390_32;
struct s_1444d2cc0_1;
struct s_140057970_32;

int32_t sub_1444d2cc0(struct s_1407cd3d0_1 *a1, struct s_1444d2cc0_1 *a2, struct s_1444d2cc0_2 *a3);

#ifdef __cplusplus
}
#endif
