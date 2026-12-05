#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142aea2a0_32 s_14012c410_32
#define s_142aea220_0 s_140003fc0_0

struct s_142aea2a0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aea2a0_33) == 64, "");

struct class_146324b70;
struct s_140003fc0_0;

void *sub_142aea150(uint32_t a1, void *a2, uint32_t a3);
void sub_142aea220(struct s_142aea220_0 *a1, uint32_t a2);
void sub_142aea2a0(struct class_146324b70 *a1);

#ifdef __cplusplus
}
#endif
