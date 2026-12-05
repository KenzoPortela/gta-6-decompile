#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1404719e0.h"

#define FD_SLOTS_class_1465be650 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13;
struct class_1465be650_vtbl { FD_SLOTS_class_1465be650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be650_vtbl) == 112, "");
#define FD_SLOTS_class_146646dd0 FD_SLOTS_class_146647b40
struct class_146646dd0_vtbl { FD_SLOTS_class_146646dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646dd0_vtbl) == 32, "");
#define FD_FIELDS_class_1465be650 FD_FIELDS_class_1466c7160 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x410_32; \
            uint32_t f0x414_32; \
            uint32_t f0x418_32; \
            uint8_t _pad_0x41c[36]; \
            union { uint32_t f0x440_32; float f0x440_f32; }; \
            union { uint32_t f0x444_32; float f0x444_f32; }; \
            union { uint32_t f0x448_32; float f0x448_f32; }; \
            uint32_t f0x44c_32; \
            union { uint32_t f0x450_32; float f0x450_f32; }; \
            union { uint32_t f0x454_32; float f0x454_f32; }; \
            uint32_t f0x458_32; \
            union { uint32_t f0x45c_32; float f0x45c_f32; }; \
            union { uint32_t f0x460_32; float f0x460_f32; }; \
            uint32_t f0x464_32; \
            uint32_t f0x468_32; \
            uint32_t f0x46c_32; \
            uint32_t f0x470_32; \
            uint32_t f0x474_32; \
            uint8_t f0x478_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[64]; \
            uint64_t f0x450_64; \
            uint8_t _pad1_0x458[16]; \
            uint64_t f0x468_64; \
            uint64_t f0x470_64; \
        }; \
    };
struct class_1465be650 { union { struct class_1465be650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be650 
#ifdef __cplusplus
struct class_1465be650 * ctor(struct class_146646dd0 *a2); struct class_1465be650 * deleting_dtor_2(uint32_t a2); void deleting_dtor(); void vf5(); void vf8(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be650) == 1145, "");
#define FD_FIELDS_class_146646dd0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[11]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[4]; \
            uint64_t f0x24_64; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[188]; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[24]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146646dd0 { union { struct class_146646dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646dd0 
#ifdef __cplusplus
struct class_1465b9aa0 * vf1(); struct class_146646dd0 * ctor(); struct class_146646dd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646dd0) == 264, "");

struct class_1465be650;
struct class_146646dd0;

extern const uint8_t g_1465be650[];


#ifdef __cplusplus
}
#endif
