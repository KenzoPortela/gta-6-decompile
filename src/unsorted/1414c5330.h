#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c5330_1 s_14001cf20_0
#define s_1414c5330_33 s_1400019e0_34
#define s_1414c5450_32 s_140a9d040_1

#define FD_SLOTS_class_1463fe730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe730_vtbl { FD_SLOTS_class_1463fe730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe730_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe730 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1463fe730 { union { struct class_1463fe730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe730 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fe730 * ctor(struct class_1463fe730 *a2); struct class_1463fe730 * ctor_2(); struct class_1463fe730 * deleting_dtor(uint32_t a2); struct class_1463fe730 * vf6(); void dtor(); void sub_1433e9f00(struct s_1401808c0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe730) == 48, "");
struct s_1414c5450_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c5450_0) == 40, "");
#define s_1414c5450_1 class_1463fe730
#define s_1414c5330_32 class_146628a10

struct class_1463fe730;
struct s_14001cf20_0;
struct s_1414c5450_0;

struct s_1414c5450_0 *sub_1414c5450(struct s_1414c5450_0 *a1, struct class_1463fe730 *a2);

#ifdef __cplusplus
}
#endif
