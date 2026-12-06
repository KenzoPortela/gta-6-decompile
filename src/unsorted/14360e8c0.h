#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146479620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146479620_vtbl { FD_SLOTS_class_146479620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479620_vtbl) == 24, "");
#define FD_FIELDS_class_146479620
struct class_146479620 { union { struct class_146479620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479620) == 8, "");

struct class_146479620;

extern const uint8_t g_146479620[];

struct class_146479620 *sub_14360e8c0(void);

#ifdef __cplusplus
}
#endif
