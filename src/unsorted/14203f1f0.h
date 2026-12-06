#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488730 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146488730_vtbl { FD_SLOTS_class_146488730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488730_vtbl) == 56, "");
#define FD_FIELDS_class_146488730 \
    uint8_t _pad_0x8[16];
struct class_146488730 { union { struct class_146488730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488730 
#ifdef __cplusplus
struct class_146488730 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146488730) == 24, "");

struct class_146488730;

extern const uint8_t g_146488730[];

struct class_146488730 *sub_14203f1f0(void);

#ifdef __cplusplus
}
#endif
