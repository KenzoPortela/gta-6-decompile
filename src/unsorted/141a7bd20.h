#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a7bd20_32 s_14020a340_34

struct s_141a7bd20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7bd20_0) == 16, "");
#define s_141a7bd20_1 class_14636a2d0

struct class_14636a2d0;
struct s_141a7bd20_0;

void sub_141a7bd20(struct s_141a7bd20_0 *a1, struct class_14636a2d0 *a2);

#ifdef __cplusplus
}
#endif
