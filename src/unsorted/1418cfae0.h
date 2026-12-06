#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324420_vtbl { FD_SLOTS_class_146324420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324420_vtbl) == 48, "");
#define FD_FIELDS_class_146324420 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[28]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146324420 { union { struct class_146324420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324420 
#ifdef __cplusplus
struct class_146324420 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324420) == 64, "");

struct class_146324420;

extern const uint8_t g_146324420[];

struct class_146324420 *sub_1418cfae0(void);

#ifdef __cplusplus
}
#endif
