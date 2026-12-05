#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a12490_1 s_14035ca10_32

struct s_143a12490_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12490_0) == 16, "");
struct s_143a12490_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12490_32) == 40, "");

struct s_143a12490_0;
struct s_14035ca10_32;

int8_t sub_143a12490(struct s_143a12490_0 *a1, struct s_143a12490_1 *a2);

#ifdef __cplusplus
}
#endif
