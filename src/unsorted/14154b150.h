#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b44e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b44e8_vtbl { FD_SLOTS_class_1463b44e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44e8_vtbl) == 16, "");
#define FD_FIELDS_class_1463b44e8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463b44e8 { union { struct class_1463b44e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b44e8 
#ifdef __cplusplus
struct class_1463b44e8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44e8) == 48, "");

struct class_1463b44e8;

extern const uint8_t g_1463b44e8[];

struct class_1463b44e8 *sub_14154b150(void);

#ifdef __cplusplus
}
#endif
