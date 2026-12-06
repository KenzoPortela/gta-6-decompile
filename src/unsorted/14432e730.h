#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d2a20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465d2a20_vtbl { FD_SLOTS_class_1465d2a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2a20_vtbl) == 48, "");
#define FD_FIELDS_class_1465d2a20
struct class_1465d2a20 { union { struct class_1465d2a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2a20 
#ifdef __cplusplus
void vf3(uint64_t a2, struct s_14024a040_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2a20) == 8, "");

struct class_1465d2a20;

extern const uint8_t g_1465d2a20[];

struct class_1465d2a20 *sub_14432e730(void);

#ifdef __cplusplus
}
#endif
