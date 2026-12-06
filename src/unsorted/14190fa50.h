#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463016d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4;
struct class_1463016d0_vtbl { FD_SLOTS_class_1463016d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463016d0_vtbl) == 40, "");
#define FD_SLOTS_class_1463017f0 FD_SLOTS_class_1463016d0
struct class_1463017f0_vtbl { FD_SLOTS_class_1463017f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463017f0_vtbl) == 40, "");
#define FD_FIELDS_class_1463016d0 \
    uint8_t _pad_0x8[96]; \
    uint32_t f0x68_32;
struct class_1463016d0 { union { struct class_1463016d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463016d0 
#ifdef __cplusplus
struct class_1463016d0 * ctor(); struct class_1463016d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463016d0) == 108, "");
#define FD_FIELDS_class_1463017f0 FD_FIELDS_class_1463016d0 \
    uint8_t _pad_0x6c[12]; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[112]; \
    uint8_t f0x108_8; \
    uint8_t _pad_0x109[7];
struct class_1463017f0 { union { struct class_1463017f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463017f0 
#ifdef __cplusplus
struct class_1463017f0 * ctor(); struct class_1463017f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463017f0) == 272, "");

struct class_1463017f0;

extern const uint8_t g_1463017f0[];

struct class_1463017f0 *sub_14190fa50(void);

#ifdef __cplusplus
}
#endif
