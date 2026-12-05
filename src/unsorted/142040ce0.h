#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142040ce0_32 s_1400016d0_33
#define s_142040ce0_36 s_1404f4ef0_43
#define s_142040ce0_35 s_1400dd220_36
#define s_142040ce0_37 s_14052eac0_43

struct s_142040ce0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[344];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142040ce0_33) == 369, "");
struct s_142040ce0_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142040ce0_34) == 4232, "");
struct s_142040ce0_38 {
    uint8_t _pad_0x0[262];
    uint8_t f0x106_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142040ce0_38) == 263, "");

int32_t class_1464be1d0__vf50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
