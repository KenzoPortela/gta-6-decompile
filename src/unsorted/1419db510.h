#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463a3ce0_vtbl { FD_SLOTS_class_1463a3ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3ce0_vtbl) == 40, "");
#define FD_FIELDS_class_1463a3ce0 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1463a3ce0 { union { struct class_1463a3ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3ce0 
#ifdef __cplusplus
struct class_1463a3ce0 * ctor(); struct class_1463a3ce0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3ce0) == 24, "");

struct class_1463a3ce0;

extern const uint8_t g_1463a3ce0[];

struct class_1463a3ce0 *sub_1419db510(void);

#ifdef __cplusplus
}
#endif
