#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c3b710_32 s_14010ab40_32
#define s_145c3b710_33 s_14010ab40_32
#define s_145c3b710_35 s_1400720b0_38
#define s_145c3b710_36 s_140216230_35
#define s_145c3b710_37 s_14001de10_33
#define s_145c3b710_38 s_14029af50_1
#define s_145c3b710_39 s_14001bfc0_32

struct s_145c3b710_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c3b710_34) == 56, "");
#define s_145c3b710_0 class_146698670

struct class_146698670;

void sub_145c3b710(struct class_146698670 *a1);

#ifdef __cplusplus
}
#endif
