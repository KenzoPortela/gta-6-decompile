#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145206350_32 s_1400189b0_35

struct s_145206350_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145206350_0) == 120, "");
#define s_145206210_32 class_146628a10

struct class_1465462d0;
struct s_145206350_0;

void sub_145206350(struct s_145206350_0 *a1);
void sub_1452063a0(void *a1);

#ifdef __cplusplus
}
#endif
