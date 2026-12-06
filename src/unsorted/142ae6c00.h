#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c660 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c660_vtbl { FD_SLOTS_class_14632c660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c660_vtbl) == 48, "");
#define FD_FIELDS_class_14632c660 \
    uint8_t _pad_0x8[16];
struct class_14632c660 { union { struct class_14632c660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c660 
#ifdef __cplusplus
struct class_14632c660 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c660) == 24, "");

struct class_14632c660;

extern const uint8_t g_14632c660[];

struct class_14632c660 *sub_142ae6c00(void);

#ifdef __cplusplus
}
#endif
