#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671ee70 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671ee70_vtbl { FD_SLOTS_class_14671ee70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ee70_vtbl) == 16, "");
#define FD_FIELDS_class_14671ee70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14671ee70 { union { struct class_14671ee70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ee70 
#ifdef __cplusplus
struct class_14671ee70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ee70) == 16, "");

struct class_14671ee70;

extern const uint8_t g_14671ee70[];

struct class_14671ee70 *sub_144cb0630(void);
void sub_144cb0660(uint64_t a1, struct class_14671ee70 *a2);

#ifdef __cplusplus
}
#endif
