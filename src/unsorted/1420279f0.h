#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641ab10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ab10_vtbl { FD_SLOTS_class_14641ab10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ab10_vtbl) == 24, "");
#define FD_FIELDS_class_14641ab10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14641ab10 { union { struct class_14641ab10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ab10 
#ifdef __cplusplus
int8_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ab10) == 24, "");

struct class_14641ab10;

extern const uint8_t g_14641ab10[];

struct class_14641ab10 *sub_1420279f0(void);

#ifdef __cplusplus
}
#endif
