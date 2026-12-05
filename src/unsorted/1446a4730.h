#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146663070 \
    fn_t vf0_deleting_dtor;
struct class_146663070_vtbl { FD_SLOTS_class_146663070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663070_vtbl) == 8, "");
#define FD_FIELDS_class_146663070
struct class_146663070 { union { struct class_146663070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663070 
#ifdef __cplusplus
struct class_146663070 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146663070) == 8, "");

struct class_146663070;

extern const uint8_t g_146663070[];


#ifdef __cplusplus
}
#endif
