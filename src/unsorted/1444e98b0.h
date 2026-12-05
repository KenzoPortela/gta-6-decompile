#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444e98b0_36 s_1400016d0_33
#define s_1444e98b0_0 s_140007b80_0
#define s_1444e98b0_32 s_140001550_32
#define s_1444e98b0_33 s_140001440_32
#define s_1444e98b0_34 s_140003a10_33
#define s_1444e98b0_35 s_140003fc0_33

struct s_1444e98b0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444e98b0_1) == 60, "");

struct s_140007b80_0;
struct s_1444e98b0_1;

uint64_t sub_1444e98b0(struct s_1444e98b0_0 *a1, struct s_1444e98b0_1 *a2);

#ifdef __cplusplus
}
#endif
