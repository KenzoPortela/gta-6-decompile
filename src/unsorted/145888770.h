#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145888770_33 s_14006a130_0

struct s_145888770_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[784];
    uint16_t f0x350_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145888770_0) == 850, "");
struct s_145888770_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145888770_32) == 64, "");
struct s_1458887c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458887c0_1) == 80, "");
#define s_1458887c0_0 class_146636690

#define s_141b93640_1 class_146568df0
struct class_146568df0;
struct s_145888770_0;
#define s_1458887c0_0 class_146636690
struct class_146636690;
struct s_1458887c0_1;

int32_t sub_145888770(struct s_145888770_0 *a1, struct s_141b93640_1 *a2);
void sub_1458887c0(struct s_1458887c0_0 *a1, struct s_1458887c0_1 *a2);

#ifdef __cplusplus
}
#endif
