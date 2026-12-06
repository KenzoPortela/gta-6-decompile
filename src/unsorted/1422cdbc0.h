#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619cd20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619cd20_vtbl { FD_SLOTS_class_14619cd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619cd20_vtbl) == 72, "");
#define FD_FIELDS_class_14619cd20
struct class_14619cd20 { union { struct class_14619cd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619cd20 
#ifdef __cplusplus
struct class_14619cd20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619cd20) == 8, "");

struct class_14619cd20;

extern const uint8_t g_14619cd20[];

struct class_14619cd20 *sub_1422cdbc0(void);
void sub_1422cdbf0(uint64_t a1, struct class_14619cd20 *a2);

#ifdef __cplusplus
}
#endif
