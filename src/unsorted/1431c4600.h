#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d5800_vtbl { FD_SLOTS_class_1463d5800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5800_vtbl) == 40, "");
#define FD_FIELDS_class_1463d5800 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_1463d5800 { union { struct class_1463d5800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5800 
#ifdef __cplusplus
struct class_1463d5800 * ctor(); struct class_1463d5800 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5800) == 40, "");

struct class_1463d5800;

struct class_1463d5800 *sub_1431c4600(void);

#ifdef __cplusplus
}
#endif
