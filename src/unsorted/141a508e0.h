#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347090 \
    fn_t vf0; \
    fn_t vf1;
struct class_146347090_vtbl { FD_SLOTS_class_146347090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347090_vtbl) == 16, "");
#define FD_FIELDS_class_146347090 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint64_t f0x3c_64; \
    uint8_t f0x44_8; \
    uint8_t _pad_0x45[3]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[12];
struct class_146347090 { union { struct class_146347090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347090 
#ifdef __cplusplus
struct class_146347090 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347090) == 96, "");

struct class_146347090;

extern const uint8_t g_146347090[];

struct class_146347090 *sub_141a508e0(void);

#ifdef __cplusplus
}
#endif
