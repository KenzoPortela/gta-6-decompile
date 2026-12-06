#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d7c30_vtbl { FD_SLOTS_class_1463d7c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7c30_vtbl) == 40, "");
#define FD_FIELDS_class_1463d7c30 \
    uint8_t _pad_0x8[8];
struct class_1463d7c30 { union { struct class_1463d7c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7c30) == 16, "");

struct class_1463d7c30;

extern const uint8_t g_1463d7c30[];

struct class_1463d7c30 *sub_1431c4660(void);

#ifdef __cplusplus
}
#endif
