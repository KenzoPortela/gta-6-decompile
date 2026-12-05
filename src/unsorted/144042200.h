#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146568c10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146568c10_vtbl { FD_SLOTS_class_146568c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568c10_vtbl) == 64, "");
#define FD_FIELDS_class_146568c10
struct class_146568c10 { union { struct class_146568c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568c10 
#ifdef __cplusplus
struct class_146568c10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568c10) == 8, "");

struct class_146568c50;

extern const uint8_t g_146568c50[];


#ifdef __cplusplus
}
#endif
