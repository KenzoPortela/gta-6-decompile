#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141559ec0_32 s_1402bc1e0_32
#define s_141559f90_32 s_1402bc1e0_32
#define s_141559ec0_34 s_1402bd670_32
#define s_141559f90_34 s_1402bd670_32
#define s_141559f90_35 s_1402bf8d0_44
#define s_141559ec0_35 s_140d04670_34
#define s_141559f90_36 s_140d04670_34
#define s_141559e70_32 s_141559e50_32

struct s_141559e50_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559e50_0) == 32, "");
struct s_141559e50_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559e50_32) == 168, "");
struct s_141559e70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559e70_0) == 104, "");
#define s_141559ec0_33 class_146568df0
#define s_141559f90_33 class_146568df0
#define s_141559f90_1 class_14663d2d0
#define s_141559ec0_0 class_14663e700
#define s_141559f90_0 class_14663e700

struct s_141559e50_0;
struct s_141559e70_0;
#define s_141559ec0_0 class_14663e700
struct class_14663e700;
#define s_141559f90_0 class_14663e700
struct class_14663e700;
#define s_141559f90_1 class_14663d2d0
struct class_14663d2d0;

void sub_141559e50(struct s_141559e50_0 *a1);
void sub_141559e60(struct s_141559ec0_0 *a1);
void sub_141559e70(struct s_141559e70_0 *a1);
void sub_141559eb0(struct s_141559f90_0 *a1, struct s_141559f90_1 *a2);
void sub_141559ec0(struct s_141559ec0_0 *a1);
void sub_141559f90(struct s_141559f90_0 *a1, struct s_141559f90_1 *a2);

#ifdef __cplusplus
}
#endif
