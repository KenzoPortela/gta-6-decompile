#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302b80_0 s_1400016d0_33
#define s_145302b80_35 s_1401037d0_1
#define s_145302b80_36 s_1401037d0_1
#define s_145302b80_37 s_1401037d0_1

struct s_145302b80_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145302b80_33) == 432, "");
struct s_145302b80_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[133];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145302b80_34) == 186, "");
#define s_145302b80_32 class_1463e5de0

struct s_1400016d0_33;

int32_t sub_145302b80(struct s_145302b80_0 *a1);

#ifdef __cplusplus
}
#endif
