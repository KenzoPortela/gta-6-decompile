#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146693720_vtbl { FD_SLOTS_class_146693720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693720_vtbl) == 32, "");
#define FD_FIELDS_class_146693720 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146693720 { union { struct class_146693720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693720 
#ifdef __cplusplus
struct class_14670d540 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693720) == 16, "");

struct class_146693720;

extern const uint8_t g_146693720[];

struct class_146693720 *sub_1448d23d0(void);

#ifdef __cplusplus
}
#endif
