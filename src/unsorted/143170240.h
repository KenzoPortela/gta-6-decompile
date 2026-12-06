#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143170370_32 s_14005bce0_47
#define s_143170440_32 s_1400682f0_33
#define s_1431705a0_0 s_1411b4a70_33

#define FD_SLOTS_class_1463d0dd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463d0dd0_vtbl { FD_SLOTS_class_1463d0dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0dd0_vtbl) == 64, "");
#define FD_SLOTS_class_1463d0e90 FD_SLOTS_class_1463d0dd0 \
    fn_t vf8;
struct class_1463d0e90_vtbl { FD_SLOTS_class_1463d0e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0e90_vtbl) == 72, "");
#define FD_FIELDS_class_1463d0d50 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463d0d50 { union { struct class_1463d0d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0d50 
#ifdef __cplusplus
struct class_1463d0d50 * ctor(struct s_143170440_1 *a2); struct class_1463d0d50 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0d50) == 36, "");
#define FD_FIELDS_class_1463d0dd0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[2]; \
    uint16_t f0x22_16; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d0dd0 { union { struct class_1463d0dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0dd0 
#ifdef __cplusplus
struct class_1463d0dd0 * ctor(); struct class_1463d0dd0 * ctor_2(struct class_1463d0dd0 *a2); struct class_1463d0dd0 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0dd0) == 48, "");
#define FD_FIELDS_class_1463d0e90 FD_FIELDS_class_1463d0dd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1463d0e90 { union { struct class_1463d0e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0e90 
#ifdef __cplusplus
struct class_1463d0e90 * ctor(); struct class_1463d0e90 * ctor_2(struct class_1463d0e90 *a2); struct class_1463d0e90 * deleting_dtor(uint32_t a2); struct class_1463d0e90 * vf6(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0e90) == 56, "");
struct s_143170440_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143170440_1) == 34, "");
struct s_143170500_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143170500_0) == 36, "");
#define s_143170410_1 class_1463d0dd0
#define s_1431703e0_1 class_1463d0e90

struct class_1463d0d50;
struct class_1463d0dd0;
struct class_1463d0e90;
struct class_14659e650;
struct s_143170440_1;
struct s_143170500_0;
struct s_1411b4a70_33;

extern const uint8_t g_1463d0d50[];
extern const uint8_t g_1463d0dd0[];
extern const uint8_t g_1463d0e90[];
extern uint64_t g_146abf970;
extern uint64_t g_146abfa10;
extern uint64_t g_146abfb30;
extern uint64_t g_14a9ecac0;

struct class_1463d0e90 *sub_143170240(void);
void sub_143170270(uint64_t a1, struct class_1463d0e90 *a2);
struct class_14659e650 *class_1463d0e90__vf7(void);
struct s_143170500_0 *sub_143170500(struct s_143170500_0 *a1, uint32_t a2);
struct class_14659e650 *class_1463d0dd0__vf7(void);
struct class_14659e650 *class_1463d0d50__vf7_off1(void);
int8_t sub_1431705a0(struct s_1431705a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
