#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1f5f0_0 s_1400919e0_0
#define s_144f1f5f0_32 s_141ffa450_0
#define s_144f1f6a0_0 s_141ffa450_0

struct s_144f1f6a0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1f6a0_32) == 32, "");

struct class_1463247f0;
struct class_1466cdac0;
struct s_1400919e0_0;
struct s_141ffa450_0;

void sub_144f1f5f0(struct s_144f1f5f0_0 *a1);
uint64_t sub_144f1f6a0(struct s_144f1f6a0_0 *a1, void *a2);
void *sub_144f1f810(uint32_t a1);
uint64_t class_1463247f0__vf8(struct class_1463247f0 *self, void *a2);
int8_t class_1466cdac0__vf8(struct class_1466cdac0 *self, void *a2);

#ifdef __cplusplus
}
#endif
