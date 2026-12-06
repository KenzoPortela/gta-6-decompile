#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d10c0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465d10c0_vtbl { FD_SLOTS_class_1465d10c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d10c0_vtbl) == 56, "");
#define FD_SLOTS_class_1465d97a0 FD_SLOTS_class_1465d10c0
struct class_1465d97a0_vtbl { FD_SLOTS_class_1465d97a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d97a0_vtbl) == 56, "");
#define FD_FIELDS_class_1465d10c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32;
struct class_1465d10c0 { union { struct class_1465d10c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d10c0 
#ifdef __cplusplus
struct class_1465d10c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d10c0) == 20, "");
#define FD_FIELDS_class_1465d97a0 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4];
struct class_1465d97a0 { union { struct class_1465d97a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d97a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d97a0) == 24, "");

struct class_1465d97a0;

extern const uint8_t g_1465d97a0[];

struct class_1465d97a0 *sub_1442ac870(void);

#ifdef __cplusplus
}
#endif
