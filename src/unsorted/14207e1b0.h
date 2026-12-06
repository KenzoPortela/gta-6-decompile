#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146534f80_vtbl { FD_SLOTS_class_146534f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534f80_vtbl) == 24, "");
#define FD_FIELDS_class_146534f80 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20];
struct class_146534f80 { union { struct class_146534f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534f80) == 40, "");

struct class_146534f80;

extern const uint8_t g_146534f80[];

struct class_146534f80 *sub_14207e1b0(void);

#ifdef __cplusplus
}
#endif
