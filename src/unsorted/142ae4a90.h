#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463242d0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463242d0_vtbl { FD_SLOTS_class_1463242d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463242d0_vtbl) == 16, "");
#define FD_FIELDS_class_1463242d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1463242d0 { union { struct class_1463242d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463242d0 
#ifdef __cplusplus
struct class_1463242d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463242d0) == 24, "");

struct class_1463242d0;

extern const uint8_t g_1463242d0[];

struct class_1463242d0 *sub_142ae4a90(void);
void sub_142ae4ac0(uint64_t a1, struct class_1463242d0 *a2);

#ifdef __cplusplus
}
#endif
