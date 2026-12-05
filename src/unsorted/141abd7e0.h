#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141abd7e0_1 s_140fed470_0
#define s_141abd7e0_32 s_140019720_34

struct s_141abd7e0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abd7e0_0) == 16, "");
#define s_141abd7e0_33 class_146628a10

struct s_141abd7e0_0;
struct s_140fed470_0;

void sub_141abd7e0(struct s_141abd7e0_0 *a1, struct s_141abd7e0_1 *a2);

#ifdef __cplusplus
}
#endif
