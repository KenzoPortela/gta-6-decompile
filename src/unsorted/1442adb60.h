#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d1140 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall;
struct class_1465d1140_vtbl { FD_SLOTS_class_1465d1140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1140_vtbl) == 72, "");
#define FD_SLOTS_class_1465d94d0 FD_SLOTS_class_1465d1140
struct class_1465d94d0_vtbl { FD_SLOTS_class_1465d94d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d94d0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d1140 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8;
struct class_1465d1140 { union { struct class_1465d1140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1140 
#ifdef __cplusplus
struct class_1465d1140 * ctor(); uint64_t sub_1442add10(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1140) == 17, "");
#define FD_FIELDS_class_1465d94d0 FD_FIELDS_class_1465d1140 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465d94d0 { union { struct class_1465d94d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d94d0 
#ifdef __cplusplus
uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d94d0) == 32, "");

struct class_1465d94d0;

extern const uint8_t g_1465d94d0[];

struct class_1465d94d0 *sub_1442adb60(void);
void sub_1442adba0(uint64_t a1, struct class_1465d94d0 *a2);

#ifdef __cplusplus
}
#endif
