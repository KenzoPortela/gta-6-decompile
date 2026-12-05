#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146347300 \
    fn_t vf0; \
    fn_t vf1;
struct class_146347300_vtbl { FD_SLOTS_class_146347300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146347300_vtbl) == 16, "");
#define FD_FIELDS_class_146347300 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;
struct class_146347300 { union { struct class_146347300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146347300 
#ifdef __cplusplus
struct class_146347300 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146347300) == 64, "");

struct class_146347300;

void sub_142c24f30(uint64_t a1, struct class_146347300 *a2);

#ifdef __cplusplus
}
#endif
