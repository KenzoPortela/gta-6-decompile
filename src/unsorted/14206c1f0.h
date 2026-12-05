#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206c1f0_34 s_14002ca80_1
#define s_14206c1f0_32 s_1400095a0_32
#define s_14206c1f0_35 s_14001a900_38

struct s_14206c1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206c1f0_0) == 20, "");
#define s_14206c1f0_33 class_146208640

struct s_14206c1f0_0;

int8_t sub_14206c1f0(struct s_14206c1f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
