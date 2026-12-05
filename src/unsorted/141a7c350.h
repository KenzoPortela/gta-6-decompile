#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e5550 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466e5550_vtbl { FD_SLOTS_class_1466e5550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5550_vtbl) == 48, "");
#define FD_FIELDS_class_1466e5550 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[120]; \
    uint32_t f0xa0_32;
struct class_1466e5550 { union { struct class_1466e5550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e5550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e5550) == 164, "");

struct class_14636bde0;
struct class_1466e5550;

extern const uint8_t g_14636bde0[];


#ifdef __cplusplus
}
#endif
