#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba27d0_0 s_140040480_0
#define s_141ba2820_1 s_1400095e0_32

struct s_141ba2820_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2820_0) == 16, "");

struct class_1461f8760;
struct s_140040480_0;
struct s_141ba2820_0;
struct s_1400095e0_32;

int32_t sub_141ba27d0(struct s_141ba27d0_0 *a1, struct class_1461f8760 *a2, struct s_141ba2820_1 *a3);
void sub_141ba2820(struct s_141ba2820_0 *a1, struct s_141ba2820_1 *a2);

#ifdef __cplusplus
}
#endif
