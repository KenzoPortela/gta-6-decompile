#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee4050_32 s_1400b2bd0_32
#define s_142ee4050_33 s_1400b2bd0_32
#define s_142ee40e0_1 s_142ee4050_34
#define s_142ee40e0_32 s_142ee4050_35
#define s_142ee40e0_33 s_1400095e0_32

struct s_142ee4050_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4050_34) == 36, "");
struct s_142ee4050_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[160];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4050_35) == 173, "");
#define s_142ee4050_0 class_146396a60

#define s_142ee4050_0 class_146396a60
struct class_146396a60;
struct s_142ee4050_34;
#define s_1452206a0_0 class_146396a60
struct class_146396a60;

int8_t sub_142ee4050(struct s_142ee4050_0 *a1, void *a2, uint32_t a3);
int8_t sub_142ee40e0(struct s_1452206a0_0 *a1, struct s_142ee40e0_1 *a2);

#ifdef __cplusplus
}
#endif
