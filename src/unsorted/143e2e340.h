#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655bb20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655bb20_vtbl { FD_SLOTS_class_14655bb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655bb20_vtbl) == 32, "");
#define FD_FIELDS_class_14655bb20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14655bb20 { union { struct class_14655bb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655bb20 
#ifdef __cplusplus
struct class_14655bb20 * deleting_dtor(uint32_t a2); struct class_14655bb20 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655bb20) == 56, "");

struct class_14655bb20;

extern const uint8_t g_14655bb20[];

struct class_14655bb20 *sub_143e2e340(void);

#ifdef __cplusplus
}
#endif
