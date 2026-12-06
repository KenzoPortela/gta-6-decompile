#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cd7e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463cd7e0_vtbl { FD_SLOTS_class_1463cd7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd7e0_vtbl) == 24, "");
#define FD_FIELDS_class_1463cd7e0 \
    uint8_t _pad_0x8[24];
struct class_1463cd7e0 { union { struct class_1463cd7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd7e0) == 32, "");

struct class_1463cd7e0;

extern const uint8_t g_1463cd7e0[];

struct class_1463cd7e0 *sub_1417953a0(void);

#ifdef __cplusplus
}
#endif
