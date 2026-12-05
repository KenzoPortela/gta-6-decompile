#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f1f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4;
struct class_14633f1f0_vtbl { FD_SLOTS_class_14633f1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f1f0_vtbl) == 40, "");
#define FD_SLOTS_class_1463408c0 FD_SLOTS_class_14633f1f0
struct class_1463408c0_vtbl { FD_SLOTS_class_1463408c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463408c0_vtbl) == 40, "");
#define FD_FIELDS_class_14633f1f0 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[1]; \
    uint64_t f0xc_64;
struct class_14633f1f0 { union { struct class_14633f1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f1f0 
#ifdef __cplusplus
struct class_14633f1f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f1f0) == 20, "");
#define FD_FIELDS_class_1463408c0 FD_FIELDS_class_14633f1f0 \
    uint8_t _pad_0x14[4];
struct class_1463408c0 { union { struct class_1463408c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463408c0 
#ifdef __cplusplus
void vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463408c0) == 24, "");

struct class_1463408c0;

extern const uint8_t g_1463408c0[];

void sub_142bea620(uint64_t a1, struct class_1463408c0 *a2);

#ifdef __cplusplus
}
#endif
