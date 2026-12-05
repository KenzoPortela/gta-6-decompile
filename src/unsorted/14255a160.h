#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255a160_0 s_140001440_32
#define s_14255a160_33 s_14000b810_32
#define s_14255a160_34 s_140014650_34

struct s_14255a160_32 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255a160_32) == 4272, "");
#define s_14255a160_1 class_14667eea0

struct s_140001440_32;
#define s_14255a160_1 class_14667eea0
struct class_14667eea0;

__regs_t sub_14255a160(struct s_14255a160_0 *a1, struct s_14255a160_1 *a2);

#ifdef __cplusplus
}
#endif
