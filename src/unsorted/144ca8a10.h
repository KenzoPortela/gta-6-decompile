#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cb50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671cb50_vtbl { FD_SLOTS_class_14671cb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cb50_vtbl) == 40, "");
#define FD_FIELDS_class_14671cb50 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20];
struct class_14671cb50 { union { struct class_14671cb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cb50 
#ifdef __cplusplus
struct class_14671cb50 * ctor(); struct class_14671cb50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cb50) == 48, "");

struct class_14671cb50;

extern const uint8_t g_14671cb50[];

struct class_14671cb50 *sub_144ca8a10(void);
void sub_144ca8a40(uint64_t a1, struct class_14671cb50 *a2);

#ifdef __cplusplus
}
#endif
