#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b7200_0 s_14016fd00_0
#define s_1417b72d0_0 s_14016fd00_0

struct s_1417b72d0_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b72d0_16) == 140, "");
struct s_1417b72d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b72d0_32) == 160, "");
struct s_1417b72d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b72d0_33) == 140, "");
struct s_1417b72d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b72d0_34) == 56, "");

struct class_146721410;
struct s_1417b72d0_16;

void sub_1417b7200(struct class_146721410 *a1);
struct s_1417b72d0_16 *sub_1417b72d0(struct class_146721410 *a1);

#ifdef __cplusplus
}
#endif
