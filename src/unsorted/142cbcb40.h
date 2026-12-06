#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146351ad0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146351ad0_vtbl { FD_SLOTS_class_146351ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351ad0_vtbl) == 24, "");
#define FD_SLOTS_class_146351af0 FD_SLOTS_class_146351ad0
struct class_146351af0_vtbl { FD_SLOTS_class_146351af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351af0_vtbl) == 24, "");
#define FD_FIELDS_class_146351ad0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[22]; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[6];
struct class_146351ad0 { union { struct class_146351ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351ad0 
#ifdef __cplusplus
struct class_146351ad0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351ad0) == 72, "");
#define FD_FIELDS_class_146351af0 FD_FIELDS_class_146351ad0 \
    uint64_t f0x48_64;
struct class_146351af0 { union { struct class_146351af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351af0 
#ifdef __cplusplus
struct class_146351af0 * ctor(); struct class_146351af0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351af0) == 80, "");

struct class_146351af0;
struct class_14659e650;

extern const uint8_t g_146351af0[];
extern uint64_t g_146a05208;

struct class_146351af0 *sub_142cbcb40(void);
void sub_142cbcb70(uint64_t a1, struct class_146351af0 *a2);
struct class_14659e650 *class_146351af0__vf2(void);

#ifdef __cplusplus
}
#endif
