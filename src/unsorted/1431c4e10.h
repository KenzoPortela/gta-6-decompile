#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5530 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5530_vtbl { FD_SLOTS_class_1463d5530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5530_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5530 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d5530 { union { struct class_1463d5530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5530 
#ifdef __cplusplus
struct class_1463d5530 * ctor(); struct class_1463d5530 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5530) == 48, "");

struct class_1463d5530;

struct class_1463d5530 *sub_1431c4e10(void);

#ifdef __cplusplus
}
#endif
