#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559700 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559700_vtbl { FD_SLOTS_class_146559700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559700_vtbl) == 32, "");
#define FD_FIELDS_class_146559700 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146559700 { union { struct class_146559700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559700 
#ifdef __cplusplus
struct class_146559700 * ctor(); struct class_146559700 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559700) == 24, "");

struct class_146559700;

struct class_146559700 *sub_143e2e190(void);

#ifdef __cplusplus
}
#endif
