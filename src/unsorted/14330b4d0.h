#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ecaa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ecaa0_vtbl { FD_SLOTS_class_1463ecaa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecaa0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ecaa0 \
    uint8_t f0x8_8;
struct class_1463ecaa0 { union { struct class_1463ecaa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ecaa0 
#ifdef __cplusplus
struct class_1463ecaa0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecaa0) == 9, "");
#define s_14330b4d0_32 class_146628a10

struct class_1463ecaa0;

extern const uint8_t g_1463ecaa0[];

void sub_14330b4d0(void);

#ifdef __cplusplus
}
#endif
