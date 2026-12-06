#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419984e0_32 s_140014c20_0
#define s_140593f40_0 s_14050c330_0

#define FD_SLOTS_class_14630dbb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14630dbb0_vtbl { FD_SLOTS_class_14630dbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630dbb0_vtbl) == 72, "");
#define FD_FIELDS_class_14630dbb0 \
    uint8_t f0x8_8;
struct class_14630dbb0 { union { struct class_14630dbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630dbb0 
#ifdef __cplusplus
struct class_14630dbb0 * ctor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630dbb0) == 9, "");

struct s_14050c330_0;

uint64_t sub_1419984e0(struct s_140593f40_0 *a1);

#ifdef __cplusplus
}
#endif
