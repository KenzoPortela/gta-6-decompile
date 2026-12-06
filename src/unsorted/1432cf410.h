#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e3540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3540_vtbl { FD_SLOTS_class_1463e3540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3540_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3540 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[16]; \
    uint32_t f0x1c_32;
struct class_1463e3540 { union { struct class_1463e3540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3540 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e3540 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3540) == 32, "");

struct class_1463e3540;

struct class_1463e3540 *sub_1432cf410(void);

#ifdef __cplusplus
}
#endif
