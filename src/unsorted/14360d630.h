#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146479690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146479690_vtbl { FD_SLOTS_class_146479690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479690_vtbl) == 72, "");
#define FD_FIELDS_class_146479690 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64;
struct class_146479690 { union { struct class_146479690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479690 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479690) == 56, "");

struct class_146479690;

extern const uint8_t g_146479690[];

struct class_146479690 *sub_14360d630(void);

#ifdef __cplusplus
}
#endif
