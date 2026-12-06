#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668daf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668daf0_vtbl { FD_SLOTS_class_14668daf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668daf0_vtbl) == 32, "");
#define FD_FIELDS_class_14668daf0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[4]; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14668daf0 { union { struct class_14668daf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668daf0 
#ifdef __cplusplus
struct class_14668daf0 * ctor(); struct class_14668daf0 * deleting_dtor(uint32_t a2); struct class_14670d9f0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668daf0) == 40, "");

struct class_14659e650;
struct class_14668daf0;

extern const uint8_t g_14668daf0[];

struct class_14668daf0 *sub_1448d2400(void);
void sub_1448d2430(uint64_t a1, struct class_14668daf0 *a2);
struct class_14659e650 *class_14668daf0__vf2(void);

#ifdef __cplusplus
}
#endif
