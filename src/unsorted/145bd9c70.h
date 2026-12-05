#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd9c70_32 s_140001550_32
#define s_145bd9c70_33 s_140003a10_33
#define s_145bd9c70_34 s_140003fc0_33
#define s_145bd9c70_35 s_140003a10_33
#define s_145bd9c70_36 s_140003a10_33

struct s_145bd9c70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd9c70_0) == 32, "");
struct s_145bd9c70_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd9c70_1) == 40, "");

struct s_145bd9c70_0;
struct s_145bd9c70_1;

void sub_145bd9c70(struct s_145bd9c70_0 *a1, struct s_145bd9c70_1 *a2);

#ifdef __cplusplus
}
#endif
