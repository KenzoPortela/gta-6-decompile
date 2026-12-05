#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_type_info \
    fn_t vf0_deleting_dtor;
struct type_info_vtbl { FD_SLOTS_type_info } __attribute__((packed));
_Static_assert(sizeof(struct type_info_vtbl) == 8, "");
#define FD_FIELDS_type_info
struct type_info { union { struct type_info_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_type_info 
#ifdef __cplusplus
struct type_info * deleting_dtor(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct type_info) == 8, "");

struct type_info;

extern const uint8_t vtable_type_info[];


#ifdef __cplusplus
}
#endif
