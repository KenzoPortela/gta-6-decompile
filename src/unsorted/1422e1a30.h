#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ae730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461ae730_vtbl { FD_SLOTS_class_1461ae730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae730_vtbl) == 48, "");
#define FD_SLOTS_class_146546fd0 FD_SLOTS_class_1461ae730
struct class_146546fd0_vtbl { FD_SLOTS_class_146546fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546fd0_vtbl) == 48, "");
#define FD_FIELDS_class_1461ae730 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8;
struct class_1461ae730 { union { struct class_1461ae730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae730 
#ifdef __cplusplus
struct class_1461ae730 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae730) == 17, "");
#define FD_FIELDS_class_146546fd0 FD_FIELDS_class_1461ae730 \
    uint8_t _pad_0x11[7];
struct class_146546fd0 { union { struct class_146546fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546fd0) == 24, "");

struct class_146546fd0;

extern const uint8_t g_146546fd0[];

struct class_146546fd0 *sub_1422e1a30(void);

#ifdef __cplusplus
}
#endif
