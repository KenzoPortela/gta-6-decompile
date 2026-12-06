#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b450 \
    fn_t vf0; \
    fn_t vf1;
struct class_14674b450_vtbl { FD_SLOTS_class_14674b450 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b450_vtbl) == 16, "");
#define FD_FIELDS_class_14674b450 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[676];
struct class_14674b450 { union { struct class_14674b450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b450 
#ifdef __cplusplus
struct class_14674b450 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b450) == 688, "");

struct class_14674b450;

extern const uint8_t g_14674b450[];

struct class_14674b450 *sub_144d93b80(void);
void sub_144d93bc0(uint64_t a1, struct class_14674b450 *a2);

#ifdef __cplusplus
}
#endif
