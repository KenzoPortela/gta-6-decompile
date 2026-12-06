#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e1438 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466e1438_vtbl { FD_SLOTS_class_1466e1438 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1438_vtbl) == 16, "");
#define FD_FIELDS_class_1466e1438 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64;
struct class_1466e1438 { union { struct class_1466e1438_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1438 
#ifdef __cplusplus
struct class_1466e1438 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1438) == 56, "");

struct class_1466e1438;

struct class_1466e1438 *sub_144b84410(void);

#ifdef __cplusplus
}
#endif
