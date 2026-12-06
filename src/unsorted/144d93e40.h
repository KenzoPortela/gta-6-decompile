#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b4c0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14674b4c0_vtbl { FD_SLOTS_class_14674b4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b4c0_vtbl) == 16, "");
#define FD_FIELDS_class_14674b4c0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[48]; \
    uint64_t f0x44_64; \
    uint8_t _pad_0x4c[4];
struct class_14674b4c0 { union { struct class_14674b4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b4c0 
#ifdef __cplusplus
struct class_14674b4c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b4c0) == 80, "");

struct class_14674b4c0;

extern const uint8_t g_14674b4c0[];

struct class_14674b4c0 *sub_144d93e40(void);
void sub_144d93e70(uint64_t a1, struct class_14674b4c0 *a2);

#ifdef __cplusplus
}
#endif
