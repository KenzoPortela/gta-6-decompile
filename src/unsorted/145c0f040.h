#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a07950_0 s_1400f1680_0

struct s_145c0f040_0 {
    uint8_t _pad_0x0[3952];
    uint64_t f0xf70_64;
    uint8_t _pad_0xf78[56];
    uint32_t f0xfb0_32;
    uint8_t _pad_0xfb4[4];
    uint32_t f0xfb8_32;
    uint8_t _pad_0xfbc[4];
    uint32_t f0xfc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c0f040_0) == 4036, "");

struct s_1400f1680_0;
struct s_145c0f040_0;

void sub_145c0f040(struct s_145c0f040_0 *a1);
void sub_145c0f140(struct s_141a07950_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
