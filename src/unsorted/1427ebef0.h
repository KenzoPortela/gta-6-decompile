#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1427e94f0.h"

#define FD_SLOTS_class_1462ec750 FD_SLOTS_class_1462ece30
struct class_1462ec750_vtbl { FD_SLOTS_class_1462ec750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec750_vtbl) == 232, "");
#define FD_FIELDS_class_1462ec750 FD_FIELDS_class_1462ece30
struct class_1462ec750 { union { struct class_1462ec750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ec750 
#ifdef __cplusplus
struct class_1462ec750 * ctor(); struct class_1462ec750 * deleting_dtor(uint32_t a2); void vf1(void *a2); void vf14(); void vf26(); void vf27(); void vf28(struct s_1427ec220_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ec750) == 408, "");

struct class_1462ec750;

void sub_1427ebef0(uint64_t a1, struct class_1462ec750 *a2);

#ifdef __cplusplus
}
#endif
