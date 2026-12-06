#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146696cb0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146696cb0_vtbl { FD_SLOTS_class_146696cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146696cb0_vtbl) == 16, "");
#define FD_FIELDS_class_146696cb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146696cb0 { union { struct class_146696cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146696cb0 
#ifdef __cplusplus
struct class_146696cb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146696cb0) == 16, "");

struct class_146696cb0;

extern const uint8_t g_146696cb0[];

struct class_146696cb0 *sub_144940c50(void);
void sub_144940c80(uint64_t a1, struct class_146696cb0 *a2);

#ifdef __cplusplus
}
#endif
