#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463d2ba0_vtbl { FD_SLOTS_class_1463d2ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2ba0_vtbl) == 72, "");
#define FD_FIELDS_class_1463d2ba0 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_1463d2ba0 { union { struct class_1463d2ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2ba0 
#ifdef __cplusplus
float vf7(uint64_t a2, struct s_140049ac0_43 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2ba0) == 16, "");

struct class_1463d2ba0;

extern const uint8_t g_1463d2ba0[];

struct class_1463d2ba0 *sub_141fff750(void);

#ifdef __cplusplus
}
#endif
