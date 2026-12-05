#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442383a0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442383a0_32) == 52, "");
#define s_144238390_0 class_1465b94d0
#define s_1442383a0_0 class_1465b94d0
#define s_144238480_0 class_1465b94d0
#define s_144238290_32 class_146628a10

struct class_1465b94d0;

void sub_144238390(struct class_1465b94d0 *a1);
void sub_1442383a0(struct class_1465b94d0 *a1);
void sub_144238480(struct class_1465b94d0 *a1);

#ifdef __cplusplus
}
#endif
