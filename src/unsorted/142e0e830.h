#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146384ba0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146384ba0_vtbl { FD_SLOTS_class_146384ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384ba0_vtbl) == 56, "");
#define FD_SLOTS_class_146386070 FD_SLOTS_class_146384ba0
struct class_146386070_vtbl { FD_SLOTS_class_146386070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386070_vtbl) == 56, "");
#define FD_FIELDS_class_146384ba0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint32_t f0x10_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146384ba0 { union { struct class_146384ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384ba0 
#ifdef __cplusplus
struct class_146384ba0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384ba0) == 20, "");
#define FD_FIELDS_class_146386070 FD_FIELDS_class_146384ba0 \
    uint8_t _pad_0x14[4];
struct class_146386070 { union { struct class_146386070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386070 
#ifdef __cplusplus
uint64_t vf1(struct s_140080cb0_32 *a2); void * vf2(void *a2, struct s_140105560_49 *a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146386070) == 24, "");

struct class_146386070;

extern const uint8_t g_146386070[];

struct class_146386070 *sub_142e0e830(void);

#ifdef __cplusplus
}
#endif
