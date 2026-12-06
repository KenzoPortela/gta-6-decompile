#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144539a70_32 s_140001440_32
#define s_145aac400_0 s_1425f3a60_32

struct s_144539a70_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144539a70_0) == 12, "");

struct s_144539a70_0;
struct s_1425f3a60_32;

struct s_145aac400_0 *sub_144539a70(struct s_144539a70_0 *a1);

#ifdef __cplusplus
}
#endif
