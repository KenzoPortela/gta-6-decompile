#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146554fd8 \
    fn_t vf0; \
    fn_t vf1;
struct class_146554fd8_vtbl { FD_SLOTS_class_146554fd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146554fd8_vtbl) == 16, "");
#define FD_FIELDS_class_146554fd8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_146554fd8 { union { struct class_146554fd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146554fd8 
#ifdef __cplusplus
struct class_146554fd8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146554fd8) == 32, "");

struct class_146554fd8;

struct class_146554fd8 *sub_143e3f580(void);

#ifdef __cplusplus
}
#endif
