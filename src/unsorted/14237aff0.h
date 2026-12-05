#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14031f700.h"

#define FD_SLOTS_class_1461ca020 FD_SLOTS_class_1461ade80
struct class_1461ca020_vtbl { FD_SLOTS_class_1461ca020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca020_vtbl) == 56, "");
#define FD_FIELDS_class_1461ca020 FD_FIELDS_class_1461ade80
struct class_1461ca020 { union { struct class_1461ca020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca020 
#ifdef __cplusplus
struct class_1461ca020 * ctor(); struct class_1461ca020 * deleting_dtor(uint32_t a2); void dtor(); void vf3(); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca020) == 408, "");

struct class_1461ca020;

void sub_14237aff0(uint64_t a1, struct class_1461ca020 *a2);

#ifdef __cplusplus
}
#endif
