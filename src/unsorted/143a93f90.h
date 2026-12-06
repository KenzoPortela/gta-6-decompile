#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a93f90_32 s_140001550_32
#define s_143a93f90_33 s_140003a10_33
#define s_143a93f90_34 s_140003fc0_33
#define s_143a94030_32 s_140001550_32
#define s_143a94030_33 s_140003a10_33
#define s_143a94030_34 s_140003fc0_33
#define s_143a940e0_32 s_140001550_32
#define s_143a940e0_33 s_140003a10_33
#define s_143a940e0_34 s_140003fc0_33
#define s_143a94160_32 s_140001550_32
#define s_143a94160_33 s_140003a10_33
#define s_143a94160_34 s_140003fc0_33
#define s_143a941e0_32 s_140001550_32
#define s_143a941e0_33 s_140003a10_33
#define s_143a941e0_34 s_140003fc0_33
#define s_143a94250_32 s_140001550_32
#define s_143a94250_33 s_140003a10_33
#define s_143a94250_34 s_140003fc0_33

#define FD_SLOTS_class_1465284e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465284e0_vtbl { FD_SLOTS_class_1465284e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465284e0_vtbl) == 16, "");
#define FD_SLOTS_class_1465284f0 FD_SLOTS_class_1465284e0
struct class_1465284f0_vtbl { FD_SLOTS_class_1465284f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465284f0_vtbl) == 16, "");
#define FD_SLOTS_class_146528500 FD_SLOTS_class_1465284e0
struct class_146528500_vtbl { FD_SLOTS_class_146528500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528500_vtbl) == 16, "");
#define FD_FIELDS_class_1465284e0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_1465284e0 { union { struct class_1465284e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465284e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465284e0) == 16, "");
#define FD_FIELDS_class_1465284f0 FD_FIELDS_class_1465284e0 \
    uint8_t _pad_0x10[32];
struct class_1465284f0 { union { struct class_1465284f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465284f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465284f0) == 48, "");
#define FD_FIELDS_class_146528500 FD_FIELDS_class_1465284e0 \
    uint8_t _pad_0x10[48];
struct class_146528500 { union { struct class_146528500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528500) == 64, "");

struct class_1465284e0;
struct class_1465284f0;
struct class_146528500;
struct class_14659e650;

extern const uint8_t g_1465284e0[];
extern const uint8_t g_1465284f0[];
extern const uint8_t g_146528500[];
extern uint64_t g_146bfeab8;
extern uint64_t g_146bfeb48;
extern uint64_t g_146bfec08;

struct class_146528500 *sub_143a93f90(void);
void sub_143a94030(uint64_t a1, struct class_146528500 *a2);
struct class_14659e650 *class_146528500__vf1(void);
struct class_14659e650 *class_1465284e0__vf1(void);
struct class_1465284f0 *sub_143a940e0(void);
void sub_143a94160(uint64_t a1, struct class_1465284f0 *a2);
struct class_14659e650 *class_1465284f0__vf1(void);
struct class_1465284e0 *sub_143a941e0(void);
void sub_143a94250(uint64_t a1, struct class_1465284e0 *a2);

#ifdef __cplusplus
}
#endif
