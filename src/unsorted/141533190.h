#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141533190_0 s_1402a42d0_33
#define s_1415331d0_32 s_14005d3e0_39
#define s_1415331d0_33 s_14005d3e0_39

struct s_1415331d0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415331d0_2) == 16, "");
struct s_1415331d0_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415331d0_3) == 16, "");

struct s_1402a42d0_33;
struct s_1415331d0_2;
struct s_1415331d0_3;

void sub_141533190(struct s_141533190_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1415331d0(uint32_t a1, uint32_t a2, struct s_1415331d0_2 *a3, struct s_1415331d0_3 *a4);

#ifdef __cplusplus
}
#endif
