#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cf1f0_32 s_1400cf4b0_33
#define s_1451cf1f0_34 s_140014c60_34

struct s_1451cf1f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cf1f0_33) == 16, "");
#define s_1451cf1f0_0 class_14633c280

struct class_14633c280;

uint64_t sub_1451cf1f0(struct class_14633c280 *a1, void *a2);
uint64_t sub_1451cf250(uint64_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
