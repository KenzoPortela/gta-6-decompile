#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fcd020_32 s_140001440_32

struct s_142fcd020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcd020_0) == 16, "");

#define s_1403dd960_0 class_14650fd50
struct class_14650fd50;
struct s_142fcd020_0;

struct s_1403dd960_0 *sub_142fcd020(struct s_142fcd020_0 *a1);

#ifdef __cplusplus
}
#endif
