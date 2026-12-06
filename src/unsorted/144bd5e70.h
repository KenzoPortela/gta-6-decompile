#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bd5e70_32 s_143c04490_32

struct s_144bd5e70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bd5e70_0) == 20, "");

struct s_144bd5e70_0;

uint64_t sub_144bd5e70(struct s_144bd5e70_0 *a1);

#ifdef __cplusplus
}
#endif
