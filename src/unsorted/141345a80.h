#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141345b50_0 s_141345a80_0

struct s_141345a80_0 {
    uint8_t _pad_0x0[8208];
    uint64_t f0x2010_64;
    uint64_t f0x2018_64;
    uint32_t f0x2020_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345a80_0) == 8228, "");
#define s_141345a80_1 class_146396a60

struct s_141345a80_0;
#define s_141345a80_1 class_146396a60
struct class_146396a60;
struct s_141345a80_0;

void sub_141345a80(struct s_141345a80_0 *a1, struct s_141345a80_1 *a2, void *a3);
void sub_141345b50(struct s_141345b50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
