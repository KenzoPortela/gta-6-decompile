#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457baaa0_0 s_140003fc0_0
#define s_1457bab30_0 s_1457baaa0_0

struct s_1457baaa0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457baaa0_1) == 48, "");

struct class_1465e5ae0;
struct s_140003fc0_0;
struct s_140003fc0_0;

void sub_1457baaa0(struct s_1457baaa0_0 *a1, struct class_1465e5ae0 *a2);
void sub_1457bab30(struct s_1457bab30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
