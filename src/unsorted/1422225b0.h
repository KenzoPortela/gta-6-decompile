#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618df20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14618df20_vtbl { FD_SLOTS_class_14618df20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618df20_vtbl) == 24, "");
#define FD_FIELDS_class_14618df20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14618df20 { union { struct class_14618df20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618df20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618df20) == 24, "");

struct class_14618df20;

extern const uint8_t g_14618df20[];

struct class_14618df20 *sub_1422225b0(void);
void sub_1422225e0(uint64_t a1, struct class_14618df20 *a2);

#ifdef __cplusplus
}
#endif
