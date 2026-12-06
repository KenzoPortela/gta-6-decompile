#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fc2d90_0 s_1401167c0_0
#define s_144fc30d0_0 s_1403ca990_0
#define s_144fc2d90_32 s_1416b5d50_34
#define s_1401167c0_0 s_140003fc0_0

struct s_144fc2d90_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc2d90_1) == 40, "");
struct s_144fc2d90_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1338];
    uint8_t f0x572_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc2d90_34) == 1395, "");
#define s_144fc2d90_33 class_1465e87d0
#define s_144fc3220_0 class_1465e87d0

struct class_1465e8640;
struct class_1465ec0c0;
struct s_140003fc0_0;
struct s_144fc2d90_1;
struct s_1403ca990_0;
#define s_144fc3220_0 class_1465e87d0
struct class_1465e87d0;

uint64_t sub_144fc2d90(struct s_144fc2d90_0 *a1, struct s_144fc2d90_1 *a2);
int8_t sub_144fc30b0(uint8_t a1);
int8_t class_1465e8640__vf6(struct class_1465e8640 *self);
void sub_144fc30d0(struct s_144fc30d0_0 *a1, float a2, uint8_t a3);
int8_t sub_144fc3130(uint32_t a1, void *a2, void *a3, uint32_t a4);
int8_t sub_144fc3220(struct s_144fc3220_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
