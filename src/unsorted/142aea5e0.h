#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142aea620_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[255];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[36];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aea620_0) == 308, "");

struct s_142aea620_0;

struct s_142aea620_0 *sub_142aea5e0(void);
void sub_142aea610(uint64_t a1, struct s_142aea620_0 *a2);
struct s_142aea620_0 *sub_142aea620(struct s_142aea620_0 *a1);

#ifdef __cplusplus
}
#endif
