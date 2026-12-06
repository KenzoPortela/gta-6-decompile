#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7a40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d7a40_vtbl { FD_SLOTS_class_1463d7a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7a40_vtbl) == 40, "");
#define FD_FIELDS_class_1463d7a40
struct class_1463d7a40 { union { struct class_1463d7a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7a40) == 8, "");

struct class_1463d7a40;

extern const uint8_t g_1463d7a40[];

struct class_1463d7a40 *sub_1431c5d40(void);

#ifdef __cplusplus
}
#endif
