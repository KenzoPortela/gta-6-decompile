#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1402a7ce0.h"

#define FD_SLOTS_class_1465a2ac0 FD_SLOTS_class_1465a28e0
struct class_1465a2ac0_vtbl { FD_SLOTS_class_1465a2ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2ac0_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2ac0 FD_FIELDS_class_1465a28e0 \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;
struct class_1465a2ac0 { union { struct class_1465a2ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2ac0 
#ifdef __cplusplus
struct class_1465a2ac0 * ctor(); struct class_1465a2ac0 * vf0(); uint64_t vf4(struct s_1402fe490_32 *a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2ac0) == 48, "");

void sub_144088ab0(void);

#ifdef __cplusplus
}
#endif
