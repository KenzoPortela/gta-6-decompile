#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145babcc0_33 s_140003340_34

struct s_145babcc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145babcc0_0) == 16, "");
struct s_145babcc0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145babcc0_32) == 12, "");

struct s_145babcc0_0;

int32_t sub_145babcc0(struct s_145babcc0_0 *a1);

#ifdef __cplusplus
}
#endif
