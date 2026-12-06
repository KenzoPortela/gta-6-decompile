#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323cb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323cb0_vtbl { FD_SLOTS_class_146323cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323cb0_vtbl) == 48, "");
#define FD_FIELDS_class_146323cb0 \
    uint8_t _pad_0x8[32];
struct class_146323cb0 { union { struct class_146323cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323cb0 
#ifdef __cplusplus
struct class_146323cb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323cb0) == 40, "");

struct class_146323cb0;

extern const uint8_t g_146323cb0[];

struct class_146323cb0 *sub_142ae5c40(void);
void sub_142ae5c70(uint64_t a1, struct class_146323cb0 *a2);

#ifdef __cplusplus
}
#endif
