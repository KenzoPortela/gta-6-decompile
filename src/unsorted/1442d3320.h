#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d1520 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
#define FD_SLOTS_class_1465ccd00 FD_SLOTS_class_1465d1520
struct class_1465ccd00_vtbl { FD_SLOTS_class_1465ccd00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccd00_vtbl) == 72, "");
#define FD_FIELDS_class_1465d1520
#define FD_FIELDS_class_1465ccd00 FD_FIELDS_class_1465d1520 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1465ccd00 { union { struct class_1465ccd00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ccd00 
#ifdef __cplusplus
struct class_1465ccd00 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccd00) == 32, "");

struct class_1465ccd00;

struct class_1465ccd00 *sub_1442d3320(void);

#ifdef __cplusplus
}
#endif
