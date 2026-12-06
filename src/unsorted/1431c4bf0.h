#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d55c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d55c0_vtbl { FD_SLOTS_class_1463d55c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d55c0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d55c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1463d55c0 { union { struct class_1463d55c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d55c0 
#ifdef __cplusplus
struct class_1463d55c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d55c0) == 16, "");

struct class_1463d55c0;

struct class_1463d55c0 *sub_1431c4bf0(void);

#ifdef __cplusplus
}
#endif
