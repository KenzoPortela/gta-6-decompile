#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436037a0_32 s_1400016d0_33
#define s_1436037a0_33 s_1400016d0_33
#define s_1436037a0_34 s_1400016d0_33
#define s_143603940_0 s_1400016d0_33
#define s_1436037a0_36 s_1436037a0_35
#define s_143603940_32 s_14060e130_33
#define s_143603940_34 s_1400095e0_32
#define s_143603940_35 s_1403131c0_33

struct s_1436037a0_35 {
    uint8_t _pad_0x0[1609];
    uint8_t f0x649_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436037a0_35) == 1610, "");
struct s_143603940_33 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143603940_33) == 1608, "");
struct s_143603940_36 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[62];
    uint8_t f0xbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143603940_36) == 191, "");

struct class_146478730;
struct s_14004dc20_0;
struct s_1400016d0_33;

int8_t class_146478730__vf5(uint64_t a1, uint32_t a2);
void *class_146478730__vf6(uint64_t a1, void *a2);
int32_t sub_143603940(struct s_143603940_0 *a1);

#ifdef __cplusplus
}
#endif
