#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14637feb8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14637feb8_vtbl { FD_SLOTS_class_14637feb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637feb8_vtbl) == 16, "");
#define FD_SLOTS_class_14637fec8 FD_SLOTS_class_14637feb8
struct class_14637fec8_vtbl { FD_SLOTS_class_14637fec8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14637fec8_vtbl) == 16, "");
#define FD_FIELDS_class_14637feb8 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14637feb8 { union { struct class_14637feb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637feb8 
#ifdef __cplusplus
struct class_14637feb8 * ctor(); struct class_14637feb8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637feb8) == 32, "");
#define FD_FIELDS_class_14637fec8 FD_FIELDS_class_14637feb8 \
    uint64_t f0x20_64;
struct class_14637fec8 { union { struct class_14637fec8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14637fec8 
#ifdef __cplusplus
struct class_14637fec8 * ctor(); struct class_14637fec8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14637fec8) == 40, "");

struct class_14637fec8;

extern const uint8_t g_14637fec8[];

void sub_141924d20(uint64_t a1, struct class_14637fec8 *a2);

#ifdef __cplusplus
}
#endif
