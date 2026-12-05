#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323980_vtbl { FD_SLOTS_class_146323980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323980_vtbl) == 48, "");
#define FD_FIELDS_class_146323980 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8];
struct class_146323980 { union { struct class_146323980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323980 
#ifdef __cplusplus
struct class_146323980 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323980) == 48, "");

struct class_146323980;

extern const uint8_t g_146323980[];


#ifdef __cplusplus
}
#endif
