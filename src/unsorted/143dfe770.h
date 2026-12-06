#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfe770_0 s_140450a80_32

struct s_143dfe7f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe7f0_0) == 16, "");
struct s_143dfe7f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe7f0_32) == 16, "");

struct s_140450a80_32;
struct s_143dfe7f0_0;

int32_t sub_143dfe770(struct s_143dfe770_0 *a1, void *a2);
int8_t sub_143dfe7f0(struct s_143dfe7f0_0 *a1);

#ifdef __cplusplus
}
#endif
