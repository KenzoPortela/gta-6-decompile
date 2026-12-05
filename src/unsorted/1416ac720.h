#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671b070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671b070_vtbl { FD_SLOTS_class_14671b070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671b070_vtbl) == 40, "");
#define FD_FIELDS_class_14671b070 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[16];
struct class_14671b070 { union { struct class_14671b070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671b070 
#ifdef __cplusplus
struct class_14671b070 * class_14671fad0__deleting_dtor(uint32_t a2); struct class_14671b070 * ctor(); struct class_14671b070 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671b070) == 56, "");

struct class_14671b070;

extern const uint8_t g_14671b070[];


#ifdef __cplusplus
}
#endif
