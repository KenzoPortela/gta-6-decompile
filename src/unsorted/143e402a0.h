#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e402b0_1 s_14005d3e0_0
#define s_143e402b0_32 s_140001830_35

struct s_143e402b0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e402b0_2) == 16, "");
#define s_143e402b0_0 class_146558760

struct class_146558760;
struct s_14005d3e0_0;
struct s_143e402b0_2;

uint64_t sub_143e402b0(struct class_146558760 *a1, struct s_143e402b0_1 *a2, struct s_143e402b0_2 *a3);

#ifdef __cplusplus
}
#endif
