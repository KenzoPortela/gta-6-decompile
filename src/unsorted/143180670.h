#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d1830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d1830_vtbl { FD_SLOTS_class_1463d1830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1830_vtbl) == 32, "");
#define FD_FIELDS_class_1463d1830 \
    uint64_t f0x8_64;
struct class_1463d1830 { union { struct class_1463d1830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d1830 
#ifdef __cplusplus
struct class_1463d1830 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d1830) == 16, "");

struct class_1463d1830;

extern const uint8_t g_1463d1830[];

struct class_1463d1830 *sub_143180670(void);

#ifdef __cplusplus
}
#endif
