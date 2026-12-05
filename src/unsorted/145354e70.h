#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145354e70_1 s_1406cc8b0_32
#define s_145354e70_32 s_1400095a0_32
#define s_145354e70_34 s_140233b20_33
#define s_145354e70_35 s_140026960_0

struct s_145354e70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145354e70_0) == 90, "");
struct s_145354e70_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint32_t f0x56_32;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145354e70_36) == 93, "");
#define s_1453550a0_1 class_14667ad00
#define s_145354e70_33 class_14668af90
#define s_1453550a0_0 class_14668af90

struct s_145354e70_0;
struct s_1406cc8b0_32;
#define s_1453550a0_0 class_14668af90
struct class_14668af90;
#define s_1453550a0_1 class_14667ad00
struct class_14667ad00;

void sub_145354e70(struct s_145354e70_0 *a1, struct s_145354e70_1 *a2);
int8_t sub_1453550a0(struct s_1453550a0_0 *a1, struct s_1453550a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
