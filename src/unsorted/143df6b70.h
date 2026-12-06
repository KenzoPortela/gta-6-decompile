#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df6b70_33 s_140001830_35

struct s_143df6b70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df6b70_0) == 16, "");
struct s_143df6b70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df6b70_32) == 16, "");

struct s_143df6b70_0;

uint64_t sub_143df6b70(struct s_143df6b70_0 *a1);

#ifdef __cplusplus
}
#endif
