#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ec60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633ec60_vtbl { FD_SLOTS_class_14633ec60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ec60_vtbl) == 40, "");
#define FD_FIELDS_class_14633ec60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14633ec60 { union { struct class_14633ec60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ec60 
#ifdef __cplusplus
struct class_14633ec60 * ctor(); struct class_14633ec60 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_1402c6290_65 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ec60) == 32, "");

struct class_14633ec60;

void sub_142beb9c0(uint64_t a1, struct class_14633ec60 *a2);

#ifdef __cplusplus
}
#endif
