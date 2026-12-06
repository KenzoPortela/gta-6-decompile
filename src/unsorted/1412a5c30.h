#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3d10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463a3d10_vtbl { FD_SLOTS_class_1463a3d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3d10_vtbl) == 48, "");
#define FD_SLOTS_class_1463a3d70 FD_SLOTS_class_1463a3d10
struct class_1463a3d70_vtbl { FD_SLOTS_class_1463a3d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3d70_vtbl) == 48, "");
#define FD_FIELDS_class_1463a3d10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463a3d10 { union { struct class_1463a3d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3d10 
#ifdef __cplusplus
struct class_1463a3d10 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3d10) == 33, "");
#define FD_FIELDS_class_1463a3d70 FD_FIELDS_class_1463a3d10 \
    uint8_t _pad_0x21[7]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1463a3d70 { union { struct class_1463a3d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3d70 
#ifdef __cplusplus
struct class_1463a3d70 * ctor(); struct class_1463a3d70 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_1402c8430_33 *a2); void * vf3(void *a2); void dtor(); void vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3d70) == 56, "");

struct class_1463a3d10;
struct class_1463a3d70;

extern const uint8_t g_1463a3d10[];
extern const uint8_t g_1463a3d70[];

struct class_1463a3d70 *sub_1412a5c30(void);

#ifdef __cplusplus
}
#endif
