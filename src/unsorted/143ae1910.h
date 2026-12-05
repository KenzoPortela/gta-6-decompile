#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146529050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146529050_vtbl { FD_SLOTS_class_146529050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529050_vtbl) == 32, "");
#define FD_FIELDS_class_146529050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146529050 { union { struct class_146529050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529050 
#ifdef __cplusplus
float vf1(uint64_t a2); struct class_146529050 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529050) == 24, "");

struct class_146529050;

void sub_143ae1910(uint64_t a1, struct class_146529050 *a2);

#ifdef __cplusplus
}
#endif
