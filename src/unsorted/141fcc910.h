#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463405a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463405a0_vtbl { FD_SLOTS_class_1463405a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463405a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463405a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463405a0 { union { struct class_1463405a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463405a0 
#ifdef __cplusplus
void * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463405a0) == 16, "");

struct class_1463405a0;

extern const uint8_t g_1463405a0[];

struct class_1463405a0 *sub_141fcc910(void);

#ifdef __cplusplus
}
#endif
