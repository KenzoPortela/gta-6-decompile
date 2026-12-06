#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463470d0 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15;
struct class_1463470d0_vtbl { FD_SLOTS_class_1463470d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463470d0_vtbl) == 128, "");
#define FD_SLOTS_class_146347270 FD_SLOTS_class_1463470d0
struct class_146347270_vtbl { FD_SLOTS_class_146347270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347270_vtbl) == 128, "");
#define FD_FIELDS_class_1463470d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint64_t f0x3c_64; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[8]; \
            uint64_t f0x54_64; \
            uint8_t _pad_0x5c[16]; \
            uint64_t f0x6c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[14]; \
            uint8_t f0x2e_8; \
        }; \
    };
struct class_1463470d0 { union { struct class_1463470d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463470d0 
#ifdef __cplusplus
__regs_t vf15(struct s_1400016d0_33 *a2, uint128_t a3); int8_t vf5(uint64_t a2, void *a3, void *a4, uint64_t a5); struct class_1463470d0 * ctor(); void vf6(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463470d0) == 116, "");
#define FD_FIELDS_class_146347270 FD_FIELDS_class_1463470d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x74[4]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x74[4]; \
            uint64_t f0x78_64; \
        }; \
    };
struct class_146347270 { union { struct class_146347270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347270 
#ifdef __cplusplus
struct class_146347270 * ctor(); uint64_t vf8(); void vf14(struct s_142c25930_1 *a2, struct s_1400016d0_33 *a3); void vf7(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347270) == 136, "");

struct class_146347270;

extern const uint8_t g_146347270[];

struct class_146347270 *sub_14142c130(void);

#ifdef __cplusplus
}
#endif
