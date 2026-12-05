#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b8d30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463b8d30_vtbl { FD_SLOTS_class_1463b8d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8d30_vtbl) == 24, "");
#define FD_FIELDS_class_1463b8d30 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    union { uint32_t f0x24_32; float f0x24_f32; };
struct class_1463b8d30 { union { struct class_1463b8d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b8d30 
#ifdef __cplusplus
int8_t vf1(struct s_1416e7d00_34 *a2); struct class_1463b8d30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b8d30) == 40, "");

struct class_1463b8d30;

extern const uint8_t g_1463b8d30[];

void sub_143010f70(uint64_t a1, struct class_1463b8d30 *a2);

#ifdef __cplusplus
}
#endif
