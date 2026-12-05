#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe4e70_1 s_140609c80_0
#define s_141fe4e70_0 s_1408f87b0_35
#define s_141fe4e70_33 s_1400682f0_33
#define s_141fe4e70_35 s_1408f7520_33

struct s_141fe4e70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe4e70_34) == 69, "");
#define s_141fe4e70_32 class_146393b60

struct s_1408f87b0_35;
struct s_140609c80_0;

uint64_t sub_141fe4e70(struct s_141fe4e70_0 *a1, struct s_141fe4e70_1 *a2);

#ifdef __cplusplus
}
#endif
