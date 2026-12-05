#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144445cf0_33 s_14004d3c0_1
#define s_145023c90_0 s_1401f6780_35

struct s_144445cf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144445cf0_32) == 40, "");

struct class_14651ccc0;
struct s_1401f6780_35;

void sub_144445cf0(struct s_145023c90_0 *a1, void *a2, uint32_t a3, struct class_14651ccc0 *a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
