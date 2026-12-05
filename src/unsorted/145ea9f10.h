#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea9f10_1 s_14059e020_32
#define s_145ea9f10_34 s_14059e020_32
#define s_145ea9f10_32 s_140150c30_32
#define s_145ea9f10_33 s_140150c30_32

struct s_145ea9f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9f10_0) == 24, "");
struct s_145ea9f10_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea9f10_35) == 88, "");

struct s_145ea9f10_0;
struct s_14059e020_32;

void sub_145ea9f10(struct s_145ea9f10_0 *a1, struct s_145ea9f10_1 *a2);

#ifdef __cplusplus
}
#endif
