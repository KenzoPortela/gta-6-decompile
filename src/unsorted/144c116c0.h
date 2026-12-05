#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466fdc30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466fdc30_vtbl { FD_SLOTS_class_1466fdc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdc30_vtbl) == 64, "");
#define FD_FIELDS_class_1466fdc30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[20]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[344]; \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466fdc30 { union { struct class_1466fdc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdc30 
#ifdef __cplusplus
int32_t vf1(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6); int8_t vf4(); int8_t vf5(void *a2, uint64_t a3); struct class_1466fdc30 * deleting_dtor(uint32_t a2); struct class_1466fdc30 * deleting_dtor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdc30) == 416, "");

struct class_1466fdc30;

extern const uint8_t g_1466fdc30[];


#ifdef __cplusplus
}
#endif
