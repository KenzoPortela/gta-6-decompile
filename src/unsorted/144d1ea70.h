#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d1ea70_34 s_1402bc1e0_32
#define s_144d1ea70_36 s_144d1e620_1
#define s_144d1ea70_32 s_140d04b00_32
#define s_144d1eb20_32 s_140adf960_34

struct s_144d1ea70_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1ea70_0) == 48, "");
struct s_144d1eb20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1eb20_2) == 24, "");
#define s_144d1ea70_33 class_14663e220
#define s_144d1eb20_33 class_14663e700
#define s_144d1ea70_35 class_146729ae0

struct s_144d1ea70_0;
struct s_144d1eb20_2;

void sub_144d1ea70(struct s_144d1ea70_0 *a1, void *a2);
void class_146729cc0__vf28(uint64_t a1, uint64_t a2, struct s_144d1eb20_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
