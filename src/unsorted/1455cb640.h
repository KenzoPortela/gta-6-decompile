#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455cb640_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[276];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cb640_0) == 517, "");
struct s_1455cb640_1 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cb640_1) == 248, "");

struct s_1455cb640_0;
struct s_1455cb640_1;

void sub_1455cb640(struct s_1455cb640_0 *a1, struct s_1455cb640_1 *a2);

#ifdef __cplusplus
}
#endif
