#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618df40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14618df40_vtbl { FD_SLOTS_class_14618df40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618df40_vtbl) == 24, "");
#define FD_FIELDS_class_14618df40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14618df40 { union { struct class_14618df40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618df40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618df40) == 24, "");

struct class_14618df40;

extern const uint8_t g_14618df40[];

struct class_14618df40 *sub_141f67a80(void);

#ifdef __cplusplus
}
#endif
