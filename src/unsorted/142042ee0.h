#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142042ee0_1 {
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint8_t f0x160_8;
    uint8_t _pad_0x161[95];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142042ee0_1) == 449, "");

struct class_1464aa0b0;
struct s_142042ee0_1;

struct s_142042ee0_1 *sub_142042ee0(struct class_1464aa0b0 *a1, struct s_142042ee0_1 *a2);

#ifdef __cplusplus
}
#endif
