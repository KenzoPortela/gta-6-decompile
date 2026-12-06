#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e56e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465e56e8_vtbl { FD_SLOTS_class_1465e56e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e56e8_vtbl) == 16, "");
#define FD_SLOTS_class_1465eaa68 FD_SLOTS_class_1465e56e8
struct class_1465eaa68_vtbl { FD_SLOTS_class_1465eaa68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaa68_vtbl) == 16, "");
#define FD_FIELDS_class_1465e56e8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465e56e8 { union { struct class_1465e56e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e56e8 
#ifdef __cplusplus
struct class_1465e56e8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e56e8) == 16, "");
#define FD_FIELDS_class_1465eaa68 FD_FIELDS_class_1465e56e8 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465eaa68 { union { struct class_1465eaa68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eaa68 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eaa68) == 24, "");

struct class_1465eaa68;

extern const uint8_t g_1465eaa68[];

struct class_1465eaa68 *sub_1443527a0(void);
void sub_1443527e0(uint64_t a1, struct class_1465eaa68 *a2);

#ifdef __cplusplus
}
#endif
