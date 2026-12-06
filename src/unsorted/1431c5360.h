#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5410 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5410_vtbl { FD_SLOTS_class_1463d5410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5410_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5410 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8];
struct class_1463d5410 { union { struct class_1463d5410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5410 
#ifdef __cplusplus
struct class_1463d5410 * ctor(); struct class_1463d5410 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5410) == 56, "");

struct class_1463d5410;

struct class_1463d5410 *sub_1431c5360(void);

#ifdef __cplusplus
}
#endif
