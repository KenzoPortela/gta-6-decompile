#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146323130_vtbl { FD_SLOTS_class_146323130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323130_vtbl) == 32, "");
#define FD_FIELDS_class_146323130 \
    uint8_t _pad_0x8[24];
struct class_146323130 { union { struct class_146323130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323130 
#ifdef __cplusplus
struct class_146323130 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323130) == 32, "");

struct class_146323130;

extern const uint8_t g_146323130[];

struct class_146323130 *sub_145811000(void);

#ifdef __cplusplus
}
#endif
