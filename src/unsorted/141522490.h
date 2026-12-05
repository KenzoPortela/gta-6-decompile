#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146305770 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146305770_vtbl { FD_SLOTS_class_146305770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146305770_vtbl) == 64, "");
#define FD_FIELDS_class_146305770 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_146305770 { union { struct class_146305770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146305770 
#ifdef __cplusplus
struct class_146305770 * ctor(); struct class_146305770 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146305770) == 20, "");

struct class_1463057b0;

extern const uint8_t g_1463057b0[];


#ifdef __cplusplus
}
#endif
