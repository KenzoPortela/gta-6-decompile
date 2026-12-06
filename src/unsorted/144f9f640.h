#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9f640_33 s_14078acd0_33

struct s_144f9f640_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9f640_0) == 16, "");
struct s_144f9f640_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9f640_32) == 12, "");

#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_144f9f640_0;

int8_t sub_144f9f640(struct s_144f9f640_0 *a1);
int8_t sub_144f9f6d0(struct s_1400746e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
