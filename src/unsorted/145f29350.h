#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146676fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146676fe0_vtbl { FD_SLOTS_class_146676fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676fe0_vtbl) == 80, "");
#define FD_FIELDS_class_146676fe0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[32]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32;
struct class_146676fe0 { union { struct class_146676fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676fe0) == 80, "");

struct class_146676fe0;

int32_t class_146676fe0__vf3(struct class_146676fe0 *self, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
