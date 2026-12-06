#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550f170_32 s_140214df0_32
#define s_14550f170_34 s_1414f2ad0_34
#define s_14550f170_33 s_1414f2ad0_33
#define s_14550f170_38 s_1400f25f0_32

struct s_14550f170_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550f170_35) == 68, "");
struct s_14550f170_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550f170_36) == 24, "");
struct s_14550f170_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550f170_37) == 24, "");
#define s_14550f170_0 class_1465cfd10

#define s_14550f170_0 class_1465cfd10
struct class_1465cfd10;

uint64_t sub_14550f170(struct s_14550f170_0 *a1);

#ifdef __cplusplus
}
#endif
