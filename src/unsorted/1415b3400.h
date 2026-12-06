#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b3400_32 s_1400016d0_33
#define s_1415b39a0_32 s_1400016d0_33
#define s_1415b3a40_1 s_1400016d0_33
#define s_1415b3bb0_1 s_1400016d0_33
#define s_1415b3dc0_1 s_1400016d0_33
#define s_1415b3dc0_32 s_1400016d0_33
#define s_1415b41f0_32 s_1400016d0_33
#define s_1415b3dc0_0 s_1403fd6a0_0
#define s_1415b3400_33 s_140404320_0
#define s_1415b3940_0 s_140404320_0
#define s_1415b3400_34 s_14025de20_32
#define s_1415b3a40_2 s_140001440_32
#define s_1415b3a40_33 s_140004850_16
#define s_1415b3a40_35 s_140004850_16
#define s_1415b3dc0_33 s_1401774e0_33
#define s_1415b3dc0_34 s_1405b1e90_0
#define s_1415b3dc0_35 s_140003340_34
#define s_145234a80_0 s_1400016d0_33

struct s_1415b3a40_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3a40_32) == 40, "");
struct s_1415b3a40_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3a40_34) == 251, "");
#define s_1415b3400_1 class_14626b050
#define s_1415b3bb0_0 class_1463ca1c0
#define s_1415b41f0_0 class_1463ca1c0
#define s_1415b39a0_0 class_146404bd0

struct class_1465304f0;
#define s_1415b3400_1 class_14626b050
struct class_14626b050;
struct s_140404320_0;
#define s_1415b39a0_0 class_146404bd0
struct class_146404bd0;
struct s_1400016d0_33;
struct s_140001440_32;
#define s_1415b3bb0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_1403fd6a0_0;
struct s_1400016d0_33;
#define s_1415b41f0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;

void sub_1415b3940(struct s_1415b3940_0 *a1, uint32_t a2);
int32_t sub_1415b3950(struct s_145234a80_0 *a1, uint32_t a2);
__regs_t sub_1415b39a0(struct s_1415b39a0_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_1415b3a40(uint64_t a1, struct s_1415b3a40_1 *a2, struct s_1415b3a40_2 *a3);
int32_t sub_1415b3bb0(struct s_1415b3bb0_0 *a1, struct s_1415b3bb0_1 *a2, void *a3, uint64_t a4);
void sub_1415b3ce0(void *a1, void *a2, void *a3);
void sub_1415b3dc0(struct s_1415b3dc0_0 *a1, struct s_1415b3dc0_1 *a2, void *a3);
void sub_1415b41f0(struct s_1415b41f0_0 *a1);

#ifdef __cplusplus
}
#endif
