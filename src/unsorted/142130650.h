#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1e30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1e30_vtbl { FD_SLOTS_class_1466a1e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1e30_vtbl) == 48, "");
#define FD_SLOTS_class_1466a1e60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1e60_vtbl { FD_SLOTS_class_1466a1e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1e60_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1e30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[48]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[5]; \
            uint64_t f0xd_64; \
        }; \
    };
struct class_1466a1e30 { union { struct class_1466a1e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1e30 
#ifdef __cplusplus
struct class_1466a1e30 * vf2(); struct class_1466a1e60 * vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1e30) == 80, "");
#define FD_FIELDS_class_1466a1e60 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a1e30 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466a1e60 { union { struct class_1466a1e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1e60 
#ifdef __cplusplus
struct class_1466a1e60 * deleting_dtor(uint32_t a2); void vf4(struct s_142130700_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1e60) == 40, "");

struct class_1466a1e30;
struct class_1466a1e60;

extern const uint8_t g_1466a1e60[];


#ifdef __cplusplus
}
#endif
