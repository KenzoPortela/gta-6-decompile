#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445b3910_33 s_1402bd670_32
#define s_1445b3a00_32 s_140007210_32

struct s_1445b3910_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b3910_32) == 48, "");
#define s_1445b3a00_0 class_1466379a0

struct class_1466379a0;
#define s_1445b3a00_0 class_1466379a0
struct class_1466379a0;

uint64_t sub_1445b38d0(void *a1, uint32_t a2);
void sub_1445b3a00(struct s_1445b3a00_0 *a1);

#ifdef __cplusplus
}
#endif
