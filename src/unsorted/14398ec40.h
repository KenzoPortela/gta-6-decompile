#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14398ec40_0 {
    uint8_t _pad_0x0[2472];
    uint64_t f0x9a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398ec40_0) == 2480, "");

struct class_1465460e0;
struct s_14398ec40_0;

struct class_1465460e0 *sub_14398ec40(struct s_14398ec40_0 *a1);

#ifdef __cplusplus
}
#endif
