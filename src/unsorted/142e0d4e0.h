#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e0d4f0_0 s_14046d820_33

struct s_142e0d4f0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e0d4f0_32) == 120, "");
struct s_142e0d570_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e0d570_32) == 120, "");

struct class_146384d90;
struct class_146385e50;
struct s_14046d820_33;

uint64_t sub_142e0d4f0(struct s_142e0d4f0_0 *a1);

#ifdef __cplusplus
}
#endif
