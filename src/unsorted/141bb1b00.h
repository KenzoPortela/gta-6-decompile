#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618dec0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14618dec0_vtbl { FD_SLOTS_class_14618dec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618dec0_vtbl) == 16, "");
#define FD_FIELDS_class_14618dec0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;
struct class_14618dec0 { union { struct class_14618dec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618dec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618dec0) == 32, "");

extern const uint8_t g_14618dec0[];
extern uint32_t g_14712746c;

void sub_141bb1b00(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
