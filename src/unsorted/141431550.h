#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414315c0_0 s_140026960_0
#define s_145518aa0_0 s_1400016d0_33

struct s_141431550_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431550_0) == 88, "");

struct class_1465261c0;
struct s_141431550_0;
struct s_1400016d0_33;

void sub_141431550(struct s_141431550_0 *a1, uint8_t a2);
void sub_1414315c0(struct class_1465261c0 *a1, void *a2, uint8_t a3, struct s_145518aa0_0 *a4);

#ifdef __cplusplus
}
#endif
