#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134ecf0_34 s_140adf960_34
#define s_14134ed70_0 s_1400b5480_35
#define s_14134ed70_32 s_1400f9670_36

struct s_14134ecf0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ecf0_2) == 24, "");
struct s_14134ecf0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ecf0_32) == 144, "");
struct s_14134ecf0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ecf0_33) == 64, "");
#define s_14134ecf0_35 class_14663e700

struct s_14134ecf0_2;
struct s_1400b5480_35;

void sub_14134ecf0(uint64_t a1, uint64_t a2, struct s_14134ecf0_2 *a3, uint64_t a4);
void sub_14134ed70(struct s_14134ed70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
