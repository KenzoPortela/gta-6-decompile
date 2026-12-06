#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463242e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463242e0_vtbl { FD_SLOTS_class_1463242e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463242e0_vtbl) == 16, "");
#define FD_FIELDS_class_1463242e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463242e0 { union { struct class_1463242e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463242e0 
#ifdef __cplusplus
struct class_1463242e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463242e0) == 24, "");

struct class_1463242e0;

extern const uint8_t g_1463242e0[];

struct class_1463242e0 *sub_142ae49c0(void);
void sub_142ae49f0(uint64_t a1, struct class_1463242e0 *a2);

#ifdef __cplusplus
}
#endif
