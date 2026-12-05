#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bc510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc510_vtbl { FD_SLOTS_class_1461bc510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc510_vtbl) == 64, "");
#define FD_FIELDS_class_1461bc510 \
    uint8_t _pad_0x8[1216];
struct class_1461bc510 { union { struct class_1461bc510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc510 
#ifdef __cplusplus
struct class_1461bc510 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc510) == 1224, "");

struct class_1461bc510;

extern const uint8_t g_1461bc510[];

void sub_1423540e0(uint64_t a1, struct class_1461bc510 *a2);

#ifdef __cplusplus
}
#endif
