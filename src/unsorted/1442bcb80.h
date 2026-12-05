#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bcb80_32 s_140004ce0_1
#define s_1442bcb80_33 s_1402018a0_1

struct s_1442bcb80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcb80_0) == 32, "");
struct s_1442bcb80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bcb80_1) == 16, "");

struct s_1442bcb80_0;
struct s_1442bcb80_1;

int32_t sub_1442bcb80(struct s_1442bcb80_0 *a1, struct s_1442bcb80_1 *a2);

#ifdef __cplusplus
}
#endif
