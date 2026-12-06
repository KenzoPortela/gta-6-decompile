#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c8c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c8c0_vtbl { FD_SLOTS_class_14619c8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c8c0_vtbl) == 72, "");
#define FD_FIELDS_class_14619c8c0
struct class_14619c8c0 { union { struct class_14619c8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c8c0 
#ifdef __cplusplus
struct class_14619c8c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c8c0) == 8, "");

struct class_14619c8c0;

extern const uint8_t g_14619c8c0[];

struct class_14619c8c0 *sub_1422d0850(void);
void sub_1422d0880(uint64_t a1, struct class_14619c8c0 *a2);

#ifdef __cplusplus
}
#endif
