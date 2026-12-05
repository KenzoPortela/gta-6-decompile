#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144948750_32 s_140004ce0_1

#define FD_SLOTS_class_1466a2170 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a2170_vtbl { FD_SLOTS_class_1466a2170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2170_vtbl) == 32, "");
#define FD_FIELDS_class_1466a2170 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    uint64_t f0x10_64;  \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; };
struct class_1466a2170 { union { struct class_1466a2170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2170 
#ifdef __cplusplus
float vf2(void *a2); float vf3(void *a2); struct class_1466a2170 * deleting_dtor(uint64_t a2); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2170) == 32, "");

struct class_14659e650;
struct class_1466a2150;
struct class_1466a2170;

extern const uint8_t g_1466a2170[];
extern uint64_t g_146db6030;

struct class_14659e650 *class_1466a2150__vf2(void);

#ifdef __cplusplus
}
#endif
