#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146640b60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146640b60_vtbl { FD_SLOTS_class_146640b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640b60_vtbl) == 16, "");
#define FD_SLOTS_class_146648be8 FD_SLOTS_class_146640b60
struct class_146648be8_vtbl { FD_SLOTS_class_146648be8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648be8_vtbl) == 16, "");
#define FD_FIELDS_class_146640b60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_146640b60 { union { struct class_146640b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640b60 
#ifdef __cplusplus
struct class_146640b60 * ctor(); struct class_146640b60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640b60) == 48, "");
#define FD_FIELDS_class_146648be8 FD_FIELDS_class_146640b60 \
    uint8_t _pad_0x30[16];
struct class_146648be8 { union { struct class_146648be8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648be8 
#ifdef __cplusplus
struct class_146648be8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648be8) == 64, "");

struct class_14659e650;
struct class_146640b60;
struct class_146648be8;

extern const uint8_t g_146640b60[];
extern const uint8_t g_146648be8[];
extern uint64_t g_146d43280;

struct class_146648be8 *sub_144618670(void);
void sub_1446186c0(uint64_t a1, struct class_146648be8 *a2);
struct class_14659e650 *class_146648be8__vf1(void);

#ifdef __cplusplus
}
#endif
