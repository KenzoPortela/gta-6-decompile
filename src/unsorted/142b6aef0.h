#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b6aef0_32 s_140004330_32
#define s_142b6aef0_38 s_14018d010_32

struct s_142b6aef0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6aef0_33) == 48, "");
struct s_142b6aef0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6aef0_34) == 48, "");
struct s_142b6aef0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6aef0_35) == 282, "");
struct s_142b6aef0_36 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[800];
    uint8_t f0x34c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6aef0_36) == 845, "");
struct s_142b6aef0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b6aef0_37) == 24, "");
#define s_142b6aef0_1 class_1462e6510

#define s_142b6aef0_1 class_1462e6510
struct class_1462e6510;

void sub_142b6aef0(void *a1, struct s_142b6aef0_1 *a2);

#ifdef __cplusplus
}
#endif
