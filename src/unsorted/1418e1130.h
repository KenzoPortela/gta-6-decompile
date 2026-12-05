#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e1140_32 s_140001550_32
#define s_1418e1140_33 s_140003a10_33
#define s_1418e1140_34 s_140003fc0_33

#define FD_SLOTS_class_14632bac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14632bac0_vtbl { FD_SLOTS_class_14632bac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632bac0_vtbl) == 16, "");
#define FD_FIELDS_class_14632bac0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[16]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[8];
struct class_14632bac0 { union { struct class_14632bac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632bac0 
#ifdef __cplusplus
struct class_14632bac0 * ctor(); struct class_14632bac0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632bac0) == 56, "");

struct class_14632bac0;

void sub_1418e1130(uint64_t a1, struct class_14632bac0 *a2);

#ifdef __cplusplus
}
#endif
