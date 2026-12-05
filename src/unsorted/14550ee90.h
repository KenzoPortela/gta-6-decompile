#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14550ee90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ee90_32) == 40, "");
struct s_14550ee90_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550ee90_33) == 16, "");
#define s_14550ee90_0 class_14632faf0

struct class_14632faf0;

void sub_14550ee90(struct class_14632faf0 *a1);

#ifdef __cplusplus
}
#endif
