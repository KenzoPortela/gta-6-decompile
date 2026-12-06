#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145848e10_1 s_140014c20_0
#define s_145848e10_33 s_140014c20_0

struct s_145848e10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145848e10_0) == 44, "");
struct s_145848e10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145848e10_32) == 24, "");

struct class_1463d8f90;
struct s_145848e10_0;
struct s_140014c20_0;

uint64_t sub_145848de0(struct s_145848e10_1 *a1, struct class_1463d8f90 *a2);
uint64_t sub_145848e10(struct s_145848e10_0 *a1, struct s_145848e10_1 *a2, struct class_1463d8f90 *a3);

#ifdef __cplusplus
}
#endif
