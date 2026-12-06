#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668db10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668db10_vtbl { FD_SLOTS_class_14668db10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668db10_vtbl) == 32, "");
#define FD_FIELDS_class_14668db10 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14668db10 { union { struct class_14668db10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668db10 
#ifdef __cplusplus
struct class_14668db10 * ctor(); struct class_14668db10 * deleting_dtor(uint32_t a2); struct class_14670da90 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668db10) == 40, "");

struct class_14668db10;

extern const uint8_t g_14668db10[];

struct class_14668db10 *sub_1448d2320(void);
void sub_1448d2350(uint64_t a1, struct class_14668db10 *a2);

#ifdef __cplusplus
}
#endif
