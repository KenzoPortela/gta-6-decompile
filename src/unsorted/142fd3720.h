#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b0b10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b0b10_vtbl { FD_SLOTS_class_1463b0b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0b10_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0b10 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[23]; \
    union { uint64_t f0x20_64; struct class_1463b08a0 *f0x20_p; }; \
    uint8_t _pad_0x28[8];
struct class_1463b0b10 { union { struct class_1463b0b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0b10 
#ifdef __cplusplus
struct class_1463b0b10 * ctor(struct class_1463b08a0 *a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0b10) == 48, "");
#define s_142fd3750_1 class_1463b08a0

struct class_1463b08a0;
struct class_1463b0b10;

extern const uint8_t g_1463b0b10[];


#ifdef __cplusplus
}
#endif
