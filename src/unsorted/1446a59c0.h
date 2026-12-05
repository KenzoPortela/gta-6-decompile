#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146663260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146663260_vtbl { FD_SLOTS_class_146663260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146663260_vtbl) == 48, "");
#define FD_FIELDS_class_146663260 \
    uint8_t f0x8_8;
struct class_146663260 { union { struct class_146663260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146663260 
#ifdef __cplusplus
int32_t vf2(struct s_1400016d0_33 *a2); struct class_146663260 * sub_1446a59c0(struct class_146663260 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146663260) == 9, "");

struct class_146663260;

extern const uint8_t g_146663260[];


#ifdef __cplusplus
}
#endif
