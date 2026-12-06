#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146205a90_vtbl { FD_SLOTS_class_146205a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205a90_vtbl) == 24, "");
#define FD_FIELDS_class_146205a90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12];
struct class_146205a90 { union { struct class_146205a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205a90) == 24, "");

struct class_146205a90;

extern const uint8_t g_146205a90[];

struct class_146205a90 *sub_142646f10(void);
void sub_142646f40(uint64_t a1, struct class_146205a90 *a2);

#ifdef __cplusplus
}
#endif
