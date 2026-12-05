#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347050 \
    fn_t vf0; \
    fn_t vf1;
struct class_146347050_vtbl { FD_SLOTS_class_146347050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347050_vtbl) == 16, "");
#define FD_FIELDS_class_146347050 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[68]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[12];
struct class_146347050 { union { struct class_146347050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347050 
#ifdef __cplusplus
struct class_146347050 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347050) == 112, "");

struct class_146347050;

void sub_142c28800(uint64_t a1, struct class_146347050 *a2);

#ifdef __cplusplus
}
#endif
