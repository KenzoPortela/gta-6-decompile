#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c9d640_32 s_140001440_32
#define s_144c9d640_33 s_140aa81a0_35

struct s_144c9d640_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9d640_0) == 20, "");
#define s_144c9d640_34 class_146628a10

struct s_144c9d640_0;

uint64_t sub_144c9d640(struct s_144c9d640_0 *a1);

#ifdef __cplusplus
}
#endif
