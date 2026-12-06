#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dec0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671dec0_vtbl { FD_SLOTS_class_14671dec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dec0_vtbl) == 40, "");
#define FD_FIELDS_class_14671dec0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671dec0 { union { struct class_14671dec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dec0 
#ifdef __cplusplus
struct class_14671dec0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dec0) == 32, "");

struct class_14671dec0;

extern const uint8_t g_14671dec0[];

struct class_14671dec0 *sub_144ca8920(void);

#ifdef __cplusplus
}
#endif
