#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416f6b30_1 {
    uint8_t _pad_0x0[300];
    uint16_t f0x12c_16;
    uint8_t f0x12e_8;
    uint8_t _pad_0x12f[41];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6b30_1) == 345, "");

struct s_1416f6b30_1;
#define s_145091e40_0 class_1465b4a10
struct class_1465b4a10;

void sub_1416f6b30(struct s_145091e40_0 *a1, struct s_1416f6b30_1 *a2);
void sub_1416f6b80(void *a1);

#ifdef __cplusplus
}
#endif
