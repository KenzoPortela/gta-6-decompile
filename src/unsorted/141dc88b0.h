#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc88b0_0 s_1417f97d0_0

struct s_141dc8960_0 {
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[4024];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc8960_0) == 4256, "");

struct class_1465a8b10;
struct s_1417f97d0_0;

void sub_141dc88b0(struct s_141dc88b0_0 *a1);
void sub_141dc8960(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
