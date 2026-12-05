#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142012de0_0 s_1400b2cf0_1
#define s_142012de0_34 s_140049ac0_43
#define s_1405fda70_1 s_1400016d0_33

struct s_142012de0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142012de0_32) == 24, "");
struct s_142012de0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142012de0_33) == 240, "");

struct s_1400016d0_33;
struct s_1400b2cf0_1;

float sub_142012de0(struct s_142012de0_0 *a1, struct s_1405fda70_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
