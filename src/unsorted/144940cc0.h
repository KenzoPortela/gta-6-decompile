#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146696ca0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146696ca0_vtbl { FD_SLOTS_class_146696ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146696ca0_vtbl) == 16, "");
#define FD_FIELDS_class_146696ca0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146696ca0 { union { struct class_146696ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146696ca0 
#ifdef __cplusplus
struct class_146696ca0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146696ca0) == 16, "");

struct class_146696ca0;

extern const uint8_t g_146696ca0[];

struct class_146696ca0 *sub_144940cc0(void);
void sub_144940cf0(uint64_t a1, struct class_146696ca0 *a2);

#ifdef __cplusplus
}
#endif
