#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_std__bad_weak_ptr \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct std__bad_weak_ptr_vtbl { FD_SLOTS_std__bad_weak_ptr } __attribute__((packed));
_Static_assert(sizeof(struct std__bad_weak_ptr_vtbl) == 16, "");
#define FD_FIELDS_std__exception
struct std__exception { union { struct std__exception_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_std__exception 
#ifdef __cplusplus
struct std__exception * vf0(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct std__exception) == 8, "");
#define FD_FIELDS_std__bad_weak_ptr FD_FIELDS_std__exception
struct std__bad_weak_ptr { union { struct std__bad_weak_ptr_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_std__bad_weak_ptr 
#ifdef __cplusplus
struct std__bad_weak_ptr * ctor(); struct std__bad_weak_ptr * ctor_2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct std__bad_weak_ptr) == 8, "");

struct std__bad_weak_ptr;
struct std__exception;

extern const uint8_t g_1467e19c0[];
extern const uint8_t vtable_std__bad_weak_ptr[];

uint64_t std__bad_weak_ptr__vf1(void);
void sub_1455eb7b0(void);

#ifdef __cplusplus
}
#endif
