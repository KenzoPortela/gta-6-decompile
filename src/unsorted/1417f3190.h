#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146301640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4;
struct class_146301640_vtbl { FD_SLOTS_class_146301640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301640_vtbl) == 40, "");
#define FD_FIELDS_class_146301640 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_146301640 { union { struct class_146301640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301640 
#ifdef __cplusplus
struct class_146301640 * ctor(); struct class_146301640 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301640) == 48, "");

struct class_146301640;

extern const uint8_t g_146301640[];

struct class_146301640 *sub_1417f3190(void);

#ifdef __cplusplus
}
#endif
