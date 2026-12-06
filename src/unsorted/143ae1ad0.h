#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528ff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146528ff0_vtbl { FD_SLOTS_class_146528ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528ff0_vtbl) == 40, "");
#define FD_FIELDS_class_146528ff0 \
    uint64_t f0x8_64;
struct class_146528ff0 { union { struct class_146528ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528ff0 
#ifdef __cplusplus
struct class_146528ff0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528ff0) == 16, "");

struct class_146528ff0;

extern const uint8_t g_146528ff0[];

struct class_146528ff0 *sub_143ae1ad0(void);
void sub_143ae1b00(uint64_t a1, struct class_146528ff0 *a2);

#ifdef __cplusplus
}
#endif
