#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b43870_0 s_14025e1e0_0

#define FD_SLOTS_class_1463337e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1463337e0_vtbl { FD_SLOTS_class_1463337e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463337e0_vtbl) == 24, "");
#define FD_FIELDS_class_1463337e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[24]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[7]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint64_t f0x88_64;  \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[7]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint8_t f0xa8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[74]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[22]; \
            uint16_t f0x6a_16; \
            uint8_t _pad1_0x6c[22]; \
            uint16_t f0x82_16; \
            uint8_t _pad1_0x84[30]; \
            uint16_t f0xa2_16; \
        }; \
    };
struct class_1463337e0 { union { struct class_1463337e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463337e0 
#ifdef __cplusplus
struct class_1463337e0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463337e0) == 169, "");

struct class_1463337e0;
struct class_146333860;
struct class_146333880;
struct class_14659e650;
struct s_14025e1e0_0;

extern const uint8_t g_1463337e0[];
extern const uint8_t g_146333860[];
extern uint64_t g_1469b3d60;
extern uint64_t g_1469b4d20;
extern uint64_t g_1469b5118;

struct s_142b43870_0 *sub_142b43870(struct s_142b43870_0 *a1);
struct class_14659e650 *class_146333880__vf2(void);
struct class_14659e650 *class_1463337e0__vf2(void);
struct class_14659e650 *class_146333860__vf2(void);

#ifdef __cplusplus
}
#endif
