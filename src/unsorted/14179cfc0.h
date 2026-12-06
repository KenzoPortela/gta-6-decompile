#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464848d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1464848d0_vtbl { FD_SLOTS_class_1464848d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464848d0_vtbl) == 56, "");
#define FD_FIELDS_class_1464848d0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_1464848d0 { union { struct class_1464848d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464848d0 
#ifdef __cplusplus
struct class_1464848d0 * ctor(); struct class_1464848d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464848d0) == 40, "");

struct class_1464848d0;

extern const uint8_t g_1464848d0[];

struct class_1464848d0 *sub_14179cfc0(void);

#ifdef __cplusplus
}
#endif
