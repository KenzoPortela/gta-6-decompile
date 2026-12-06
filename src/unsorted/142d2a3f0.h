#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146371110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146371110_vtbl { FD_SLOTS_class_146371110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371110_vtbl) == 48, "");
#define FD_FIELDS_class_146371110 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146371110 { union { struct class_146371110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371110 
#ifdef __cplusplus
struct class_14636b0e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371110) == 24, "");

struct class_146371110;

extern const uint8_t g_146371110[];

struct class_146371110 *sub_142d2a3f0(void);

#ifdef __cplusplus
}
#endif
