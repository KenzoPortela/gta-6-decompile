#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a67f20_33 s_1400b3550_1
#define s_141a67f20_32 s_1405334e0_39
#define s_141a67e90_0 s_1414f57c0_0
#define s_141a67f20_0 s_141a67e90_0
#define s_141a67f20_34 s_1401aded0_32

struct s_141a67e90_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a67e90_32) == 68, "");
#define s_141a67f20_35 class_146628a10

struct s_1414f57c0_0;
struct s_1414f57c0_0;

void sub_141a67e90(struct s_141a67e90_0 *a1);
void sub_141a67f20(struct s_141a67f20_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
