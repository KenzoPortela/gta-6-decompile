#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b0a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b0a50_vtbl { FD_SLOTS_class_1463b0a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0a50_vtbl) == 48, "");
#define FD_FIELDS_class_1463b0a50 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    union { uint64_t f0x18_64; struct class_1463b0840 *f0x18_p; };
struct class_1463b0a50 { union { struct class_1463b0a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b0a50 
#ifdef __cplusplus
struct class_1463b0840 * vf5(); struct class_1463b0a50 * ctor(struct class_1463b0840 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b0a50) == 32, "");
#define s_142fd38b0_1 class_1463b0840

struct class_1463b0840;
struct class_1463b0a50;

extern const uint8_t g_1463b0a50[];


#ifdef __cplusplus
}
#endif
