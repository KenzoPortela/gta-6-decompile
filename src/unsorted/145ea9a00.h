#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea9a00_1 s_141c2ce70_3
#define s_141c2ce70_3 s_14006be10_32

struct s_145ea9a00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9a00_0) == 24, "");
#define s_145ea9a00_32 class_1461ade80

struct s_145ea9a00_0;
struct s_14006be10_32;

uint64_t sub_145ea9a00(struct s_145ea9a00_0 *a1, struct s_145ea9a00_1 *a2);

#ifdef __cplusplus
}
#endif
