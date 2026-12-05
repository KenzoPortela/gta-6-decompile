#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea9ce0_32 s_1401514d0_32
#define s_145ea9ce0_33 s_1401514d0_32
#define s_145ea9ce0_34 s_141df0940_35

struct s_145ea9ce0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9ce0_0) == 24, "");
struct s_145ea9ce0_1 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9ce0_1) == 480, "");
struct s_145ea9ce0_35 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9ce0_35) == 472, "");

struct s_145ea9ce0_0;
struct s_145ea9ce0_1;

void sub_145ea9ce0(struct s_145ea9ce0_0 *a1, struct s_145ea9ce0_1 *a2);

#ifdef __cplusplus
}
#endif
