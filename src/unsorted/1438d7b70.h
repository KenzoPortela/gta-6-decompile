#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438d7b70_0 s_1400016d0_33

struct s_1438d7b70_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d7b70_32) == 288, "");
struct s_1438d7b70_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438d7b70_34) == 152, "");
#define s_1438d7b70_33 class_1463e5de0

struct s_1400016d0_33;

uint64_t sub_1438d7b70(struct s_1438d7b70_0 *a1);

#ifdef __cplusplus
}
#endif
