#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332d4f0_32 s_1412d1040_32
#define s_14332d4f0_33 s_140073030_34

#define FD_SLOTS_class_1463ed940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ed940_vtbl { FD_SLOTS_class_1463ed940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed940_vtbl) == 96, "");
#define FD_SLOTS_class_1463ed9a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ed9a0_vtbl { FD_SLOTS_class_1463ed9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed9a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ed940 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463ed940 { union { struct class_1463ed940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ed940 
#ifdef __cplusplus
struct class_1463ed940 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed940) == 28, "");
#define FD_FIELDS_class_1463ed9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
            uint8_t _pad_0x24[16]; \
            uint64_t f0x34_64; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[6]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[29]; \
            uint64_t f0x41_64; \
        }; \
    };
struct class_1463ed9a0 { union { struct class_1463ed9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ed9a0 
#ifdef __cplusplus
struct class_1463ed9a0 * ctor(struct s_14332d5c0_1 *a2); struct class_1463ed9a0 * vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ed9a0) == 96, "");
struct s_14332d5c0_1 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[1];
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t f0x47_8;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[212];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
    uint8_t _pad_0x15d[7];
    uint8_t f0x164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332d5c0_1) == 357, "");
#define s_14332d480_0 class_1463ed940
#define s_14332d4f0_0 class_1463ed940
#define s_14332d820_32 class_146628a10

struct class_1463ed940;
struct class_1463ed9a0;
#define s_14332d480_0 class_1463ed940
struct class_1463ed940;
#define s_14332d4f0_0 class_1463ed940
struct class_1463ed940;
struct s_14332d5c0_1;

extern const uint8_t g_1463ed940[];
extern const uint8_t g_1463ed9a0[];
extern uint32_t g_14856a6c4;
extern uint32_t g_14856a6fc;
extern uint32_t g_14856a734;

int32_t class_1463ed8e0__vf0(void);
void sub_14332d480(struct s_14332d480_0 *a1, uint32_t a2);
int8_t sub_14332d4f0(struct s_14332d4f0_0 *a1, uint32_t a2);
int32_t class_1463ed940__vf0(void);
int32_t class_1463ed9a0__vf0(void);

#ifdef __cplusplus
}
#endif
