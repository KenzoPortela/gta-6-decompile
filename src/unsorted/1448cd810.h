#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668eeb8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668eeb8_vtbl { FD_SLOTS_class_14668eeb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eeb8_vtbl) == 16, "");
#define FD_SLOTS_class_14668eee8 FD_SLOTS_class_14668eeb8
struct class_14668eee8_vtbl { FD_SLOTS_class_14668eee8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eee8_vtbl) == 16, "");
#define FD_FIELDS_class_14668eeb8 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[1]; \
    uint64_t f0xc_64;
struct class_14668eeb8 { union { struct class_14668eeb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eeb8 
#ifdef __cplusplus
struct class_14668eeb8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eeb8) == 20, "");
#define FD_FIELDS_class_14668eee8 FD_FIELDS_class_14668eeb8 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14668eee8 { union { struct class_14668eee8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eee8 
#ifdef __cplusplus
struct class_14668eee8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eee8) == 32, "");

struct class_14668eee8;

extern const uint8_t g_14668eee8[];

struct class_14668eee8 *sub_1448cd810(void);
void sub_1448cd840(uint64_t a1, struct class_14668eee8 *a2);

#ifdef __cplusplus
}
#endif
