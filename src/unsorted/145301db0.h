#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145301f30_32 s_14020d5f0_0
#define s_145301fc0_32 s_14020d5f0_0
#define s_1453022d0_32 s_1405583d0_32
#define s_145301db0_33 s_1402d7080_32
#define s_145301ec0_1 s_1400095e0_32
#define s_145301fc0_1 s_1400095e0_32
#define s_145302140_32 s_140007b80_0
#define s_1453021d0_33 s_140003730_35
#define s_1453023e0_1 s_14519f7c0_1
#define s_1453023e0_2 s_1400095e0_32
#define s_1453023e0_33 s_1402169a0_33
#define s_1453023e0_34 s_1400535c0_34
#define s_1453023e0_35 s_14003b570_1
#define s_1453023e0_36 s_14003b570_1
#define s_144e6e530_1 s_1400704c0_1

struct s_1453023e0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453023e0_32) == 48, "");
#define s_145301db0_32 class_14647c600
#define s_1453021d0_32 class_14647c890
#define s_1453023e0_0 class_14647c890
#define s_145301ec0_32 class_14647da00
#define s_1453021d0_0 class_146480a10
#define s_1453022d0_0 class_146480a10
#define s_145301f30_0 class_146481ad0
#define s_145301fc0_0 class_146481ad0
#define s_145301f30_33 class_1465c6350
#define s_145301fc0_33 class_1465c6350
#define s_1453022d0_33 class_1465d2220

struct class_14647bd90;
struct class_14647c600;
struct class_14647c890;
struct class_14647da00;
struct class_146480a10;
struct class_146483420;
struct class_146600350;
struct s_1400704c0_1;
struct s_1400095e0_32;
#define s_145301f30_0 class_146481ad0
struct class_146481ad0;
#define s_145301fc0_0 class_146481ad0
struct class_146481ad0;
struct s_1400095e0_32;
#define s_1453022d0_0 class_146480a10
struct class_146480a10;
struct s_14519f7c0_1;
struct s_1400095e0_32;

uint64_t class_146480a10__vf9(struct class_146480a10 *self);
void class_14647c600__vf9(struct class_14647c600 *self);
__regs_t sub_145301f30(struct s_145301f30_0 *a1);
void sub_145301fc0(struct s_145301fc0_0 *a1, struct s_145301fc0_1 *a2);
uint64_t class_14647bd90__vf1(struct class_14647bd90 *self, struct s_144e6e530_1 *a2);
int32_t sub_145302100(struct class_146600350 *a1, uint64_t a2, struct s_144e6e530_1 *a3);
int32_t sub_145302110(struct class_146600350 *a1, uint64_t a2, struct s_144e6e530_1 *a3);
int8_t class_14647da00__vf5(struct class_14647da00 *self);
int8_t sub_1453021d0(struct class_146480a10 *a1);
int8_t sub_145302290(int32_t a1);
struct s_1453023e0_1 *class_14647c890__vf4(struct class_14647c890 *self, struct s_1453023e0_1 *a2);
void sub_1453022d0(struct s_1453022d0_0 *a1);
void class_146483420__vf1(struct class_146483420 *self, struct s_144e6e530_1 *a2);
void sub_1453023e0(struct class_14647c890 *a1, struct s_1453023e0_1 *a2, struct s_1453023e0_2 *a3);

#ifdef __cplusplus
}
#endif
