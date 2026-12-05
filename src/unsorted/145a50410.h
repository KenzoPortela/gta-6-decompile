#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a50410_32 s_140adf960_34
#define s_145a50490_32 s_141b5e120_32

struct s_145a50410_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a50410_2) == 24, "");
struct s_145a50490_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a50490_0) == 168, "");
#define s_145a50410_33 class_14663e700

struct s_145a50410_2;
struct s_145a50490_0;

void sub_145a50410(uint64_t a1, uint64_t a2, struct s_145a50410_2 *a3, uint64_t a4);
void sub_145a50490(struct s_145a50490_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
