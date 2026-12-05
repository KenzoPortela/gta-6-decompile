#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e340a0_32 s_140001550_32
#define s_144e340a0_33 s_140003a10_33
#define s_144e340a0_34 s_1400313f0_36

struct s_144e34050_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e34050_1) == 152, "");
struct s_144e34050_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e34050_32) == 904, "");

struct class_1463fa420;
struct s_144e34050_1;

void sub_144e34050(uint64_t a1, struct s_144e34050_1 *a2);
void sub_144e34070(struct class_1463fa420 *a1);
void sub_144e34080(struct class_1463fa420 *a1);
void class_1463fa420__vf5(struct class_1463fa420 *self);

#ifdef __cplusplus
}
#endif
