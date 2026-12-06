#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719e50 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719e50_vtbl { FD_SLOTS_class_146719e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719e50_vtbl) == 16, "");
#define FD_FIELDS_class_146719e50 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[100]; \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8; \
    uint8_t _pad_0x7d[3]; \
    uint32_t f0x80_32; \
    uint8_t f0x84_8; \
    uint8_t _pad_0x85[3]; \
    uint64_t f0x88_64;
struct class_146719e50 { union { struct class_146719e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719e50 
#ifdef __cplusplus
struct class_146719e50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719e50) == 144, "");

struct class_146719e50;

struct class_146719e50 *sub_144ca2880(void);

#ifdef __cplusplus
}
#endif
