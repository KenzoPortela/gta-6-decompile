#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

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
#define s_145888770_0 class_146636420
#define s_145888770_33 class_146636690
#define s_1458887c0_0 class_146636690
#define s_145888770_32 class_146638d80

struct class_146636420;
struct class_146636690;
#define s_141b93640_1 class_146568df0
struct class_146568df0;
struct s_1458887c0_1;

int32_t sub_145888770(struct class_146636420 *a1, struct s_141b93640_1 *a2);

#ifdef __cplusplus
}
#endif
