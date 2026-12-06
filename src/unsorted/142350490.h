#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142350490_0 {
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[2];
    uint16_t f0x202_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142350490_0) == 516, "");

struct class_1461a9ca0;
struct s_142350490_0;

struct class_1461a9ca0 *sub_142350490(struct s_142350490_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
