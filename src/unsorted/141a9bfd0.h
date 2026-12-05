#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9bfd0_32 s_1400682f0_33
#define s_141cebc00_0 s_1401807d0_0

struct s_141a9bfd0_0 {
    uint8_t _pad_0x0[368];
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9bfd0_0) == 370, "");

struct s_141a9bfd0_0;
struct s_1401807d0_0;

void sub_141a9bfd0(struct s_141a9bfd0_0 *a1);
uint64_t sub_141a9c030(struct s_141cebc00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
