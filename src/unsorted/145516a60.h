#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145516a60_1 s_1400016d0_33

struct s_145516a60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145516a60_32) == 32, "");
#define s_145516a60_0 class_146500cd0

struct class_146500cd0;
struct s_1400016d0_33;

void sub_145516a60(struct class_146500cd0 *a1, struct s_145516a60_1 *a2);

#ifdef __cplusplus
}
#endif
