#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655ba00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655ba00_vtbl { FD_SLOTS_class_14655ba00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655ba00_vtbl) == 32, "");
#define FD_FIELDS_class_14655ba00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14655ba00 { union { struct class_14655ba00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655ba00 
#ifdef __cplusplus
struct class_14655ba00 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655ba00) == 16, "");

struct class_14655ba00;
struct class_14659e650;

extern const uint8_t g_14655ba00[];

struct class_14655ba00 *sub_143e326b0(void);
void sub_143e326e0(uint64_t a1, struct class_14655ba00 *a2);
struct class_14659e650 *class_14655ba00__vf1(void);

#ifdef __cplusplus
}
#endif
