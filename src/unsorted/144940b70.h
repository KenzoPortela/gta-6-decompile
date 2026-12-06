#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146696cd0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146696cd0_vtbl { FD_SLOTS_class_146696cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146696cd0_vtbl) == 16, "");
#define FD_FIELDS_class_146696cd0 \
    uint8_t _pad_0x8[24];
struct class_146696cd0 { union { struct class_146696cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146696cd0 
#ifdef __cplusplus
struct class_146696cd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146696cd0) == 32, "");

struct class_146696cd0;

extern const uint8_t g_146696cd0[];

struct class_146696cd0 *sub_144940b70(void);
void sub_144940ba0(uint64_t a1, struct class_146696cd0 *a2);

#ifdef __cplusplus
}
#endif
