#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146384c98 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146384c98_vtbl { FD_SLOTS_class_146384c98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384c98_vtbl) == 16, "");
#define FD_FIELDS_class_146384c98 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[48]; \
    uint64_t f0x44_64; \
    uint32_t f0x4c_32; \
    uint16_t f0x50_16; \
    uint8_t _pad_0x52[6]; \
    uint64_t f0x58_64;
struct class_146384c98 { union { struct class_146384c98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384c98 
#ifdef __cplusplus
struct class_146384c98 * ctor(); struct class_146384c98 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384c98) == 96, "");

struct class_146384c98;

struct class_146384c98 *sub_142e0d8f0(void);

#ifdef __cplusplus
}
#endif
