#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472a20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146472a20_vtbl { FD_SLOTS_class_146472a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472a20_vtbl) == 32, "");
#define FD_FIELDS_class_146472a20
struct class_146472a20 { union { struct class_146472a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472a20 
#ifdef __cplusplus
struct class_146472a20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472a20) == 8, "");

struct class_146472a20;

extern const uint8_t g_146472a20[];

struct class_146472a20 *sub_1435fb630(void);
void sub_1435fb660(uint64_t a1, struct class_146472a20 *a2);

#ifdef __cplusplus
}
#endif
