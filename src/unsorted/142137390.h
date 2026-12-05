#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142137390_32 s_140003fc0_36

struct s_142137390_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142137390_2) == 16, "");

struct s_1405f0ff0_0;
struct s_142137390_2;

extern const uint8_t g_146719cb0[];

uint64_t sub_142137390(struct s_1405f0ff0_0 *a1, void *a2, struct s_142137390_2 *a3);

#ifdef __cplusplus
}
#endif
