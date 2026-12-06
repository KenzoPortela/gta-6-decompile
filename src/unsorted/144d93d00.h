#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b430 \
    fn_t vf0; \
    fn_t vf1;
struct class_14674b430_vtbl { FD_SLOTS_class_14674b430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b430_vtbl) == 16, "");
#define FD_FIELDS_class_14674b430 \
    uint64_t f0x8_64;
struct class_14674b430 { union { struct class_14674b430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b430 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b430) == 16, "");

struct class_14674b430;

extern const uint8_t g_14674b430[];

struct class_14674b430 *sub_144d93d00(void);
void sub_144d93d30(uint64_t a1, struct class_14674b430 *a2);

#ifdef __cplusplus
}
#endif
