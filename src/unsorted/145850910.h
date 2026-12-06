#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324450_vtbl { FD_SLOTS_class_146324450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324450_vtbl) == 48, "");
#define FD_FIELDS_class_146324450 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146324450 { union { struct class_146324450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324450 
#ifdef __cplusplus
struct class_146324450 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324450) == 16, "");

struct class_146324450;

extern const uint8_t g_146324450[];

struct class_146324450 *sub_145850910(void);

#ifdef __cplusplus
}
#endif
