#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533980_vtbl { FD_SLOTS_class_146533980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533980_vtbl) == 56, "");
#define FD_FIELDS_class_146533980
struct class_146533980 { union { struct class_146533980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533980) == 8, "");

struct class_146533980;

extern const uint8_t g_146533980[];

struct class_146533980 *sub_14207e6a0(void);

#ifdef __cplusplus
}
#endif
