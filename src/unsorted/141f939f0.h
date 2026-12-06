#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146205bb0_vtbl { FD_SLOTS_class_146205bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205bb0_vtbl) == 32, "");
#define FD_FIELDS_class_146205bb0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146205bb0 { union { struct class_146205bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205bb0 
#ifdef __cplusplus
uint64_t vf2(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205bb0) == 16, "");

struct class_146205bb0;

extern const uint8_t g_146205bb0[];

struct class_146205bb0 *sub_141f939f0(void);

#ifdef __cplusplus
}
#endif
