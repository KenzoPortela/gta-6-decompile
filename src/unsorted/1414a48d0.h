#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655c500 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655c500_vtbl { FD_SLOTS_class_14655c500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c500_vtbl) == 16, "");
#define FD_FIELDS_class_14655c500 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14655c500 { union { struct class_14655c500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c500 
#ifdef __cplusplus
struct class_14655c500 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c500) == 48, "");

struct class_14655c500;

extern const uint8_t g_14655c500[];

struct class_14655c500 *sub_1414a48d0(void);

#ifdef __cplusplus
}
#endif
