#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650a5c0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14650a5c0_vtbl { FD_SLOTS_class_14650a5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a5c0_vtbl) == 16, "");
#define FD_FIELDS_class_14650a5c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[18]; \
    uint32_t f0x3c_32;
struct class_14650a5c0 { union { struct class_14650a5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a5c0 
#ifdef __cplusplus
struct class_14650a5c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a5c0) == 64, "");

struct class_14650a5c0;

struct class_14650a5c0 *sub_1437a1cb0(void);

#ifdef __cplusplus
}
#endif
