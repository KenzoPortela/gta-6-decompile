#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb3420_0 s_1400f1680_0
#define s_145eb36b0_0 s_140aba8d0_0
#define s_145eb3140_1 s_1400beae0_2
#define s_145eb31a0_0 s_1412903c0_0
#define s_145eb3340_1 s_140007b80_0
#define s_145eb33a0_0 s_1402150f0_33
#define s_145eb33a0_1 s_1402150f0_33
#define s_145eb33c0_0 s_1400095e0_35
#define s_145eb33c0_1 s_1400095e0_35
#define s_145eb3420_32 s_140003a10_33
#define s_145eb3500_0 s_140057970_32
#define s_145eb3640_0 s_145eb3570_0
#define s_145eb36b0_1 s_14000a5e0_0
#define s_145eb3800_0 s_145eb3740_0
#define s_145eb3950_0 s_1426fe4f0_0
#define s_145eb3950_1 s_1426fe4f0_0
#define s_145eb3980_32 s_1400019e0_34
#define s_145eb39f0_33 s_14100d2c0_32
#define s_145eb39f0_35 s_14012f060_32
#define s_140aba8d0_0 s_140123730_33

struct s_145eb30a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb30a0_0) == 88, "");
struct s_145eb3420_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb3420_33) == 24, "");
struct s_145eb3570_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb3570_0) == 16, "");
struct s_145eb3740_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb3740_0) == 16, "");
struct s_145eb3870_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb3870_0) == 16, "");
struct s_145eb39f0_32 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[76];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[12];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb39f0_32) == 360, "");
struct s_145eb39f0_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb39f0_34) == 224, "");

struct class_1461f5e00;
struct class_1461f6570;
struct class_1461f73e0;
struct class_14659e650;
struct class_1465a1960;
struct s_145eb30a0_0;
struct s_1400beae0_2;
struct s_1412903c0_0;
struct s_140007b80_0;
struct s_1402150f0_33;
struct s_1402150f0_33;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_1400f1680_0;
struct s_140057970_32;
struct s_145eb3570_0;
struct s_145eb3570_0;
struct s_140123730_33;
struct s_14000a5e0_0;
struct s_145eb3740_0;
struct s_145eb3740_0;
struct s_145eb3870_0;
struct s_1426fe4f0_0;
struct s_1426fe4f0_0;

void sub_145eb30a0(struct s_145eb30a0_0 *a1);
uint128_t sub_145eb3140(uint128_t a1, struct s_145eb3140_1 *a2);
void sub_145eb3160(uint64_t a1, struct class_1461f6570 *a2);
struct class_14659e650 *sub_145eb3190(void);
struct s_145eb31a0_0 *sub_145eb31a0(struct s_145eb31a0_0 *a1);
void sub_145eb31d0(void *a1, uint32_t a2);
struct class_14659e650 *sub_145eb3230(void);
struct class_14659e650 *sub_145eb3240(void);
struct class_14659e650 *sub_145eb3250(void);
uint128_t sub_145eb3260(uint128_t a1, void *a2);
struct class_14659e650 *sub_145eb3270(void);
struct class_14659e650 *sub_145eb3280(void);
struct class_14659e650 *sub_145eb3290(void);
struct class_14659e650 *sub_145eb32a0(void);
struct class_14659e650 *sub_145eb32b0(void);
struct class_14659e650 *sub_145eb32c0(void);
struct class_14659e650 *sub_145eb32d0(void);
struct class_14659e650 *sub_145eb32e0(void);
struct class_14659e650 *sub_145eb32f0(void);
struct class_14659e650 *sub_145eb3300(void);
uint128_t sub_145eb3310(uint128_t a1, void *a2);
struct class_1465a1960 *class_1461f5cb0__vf4(void);
uint128_t sub_145eb3340(uint128_t a1, struct s_145eb3340_1 *a2);
struct class_14659e650 *sub_145eb3360(void);
struct class_14659e650 *sub_145eb3370(void);
struct class_14659e650 *sub_145eb3380(void);
struct class_14659e650 *sub_145eb3390(void);
void sub_145eb33a0(struct s_145eb33a0_0 *a1, struct s_145eb33a0_1 *a2);
void sub_145eb33c0(struct s_145eb33c0_0 *a1, struct s_145eb33c0_1 *a2);
void sub_145eb33e0(void *a1, void *a2);
void sub_145eb3410(uint32_t a1);
int8_t sub_145eb3420(struct s_145eb3420_0 *a1, void *a2);
uint64_t sub_145eb3480(void *a1, void *a2);
int8_t sub_145eb34d0(uint16_t a1);
void sub_145eb34e0(void *a1, uint8_t a2);
void sub_145eb3500(struct s_145eb3500_0 *a1, uint64_t a2);
struct class_1461f73e0 *sub_145eb3570(struct s_145eb3570_0 *a1, uint32_t a2);
struct class_1461f5e00 *sub_145eb3640(struct s_145eb3640_0 *a1);
void sub_145eb36b0(struct s_145eb36b0_0 *a1, struct s_145eb36b0_1 *a2);
void sub_145eb3740(struct s_145eb3740_0 *a1, uint32_t a2);
struct class_1461f5e00 *sub_145eb3800(struct s_145eb3800_0 *a1);
void sub_145eb3870(struct s_145eb3870_0 *a1, uint32_t a2);
int8_t sub_145eb3940(void *a1);
int8_t sub_145eb3950(struct s_145eb3950_0 *a1, struct s_145eb3950_1 *a2);
int8_t sub_145eb3980(uint32_t a1, void *a2, void *a3);
void sub_145eb39f0(void);

#ifdef __cplusplus
}
#endif
