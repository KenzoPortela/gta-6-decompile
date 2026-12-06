#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7880 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d7880_vtbl { FD_SLOTS_class_1463d7880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7880_vtbl) == 48, "");
#define FD_FIELDS_class_1463d7880 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_1463d7880 { union { struct class_1463d7880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7880) == 32, "");

struct class_1463d7880;

extern const uint8_t g_1463d7880[];

struct class_1463d7880 *sub_1431c55d0(void);

#ifdef __cplusplus
}
#endif
