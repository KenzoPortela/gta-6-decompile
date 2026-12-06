#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559620_vtbl { FD_SLOTS_class_146559620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559620_vtbl) == 32, "");
#define FD_FIELDS_class_146559620 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146559620 { union { struct class_146559620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559620 
#ifdef __cplusplus
struct class_146559620 * ctor(); struct class_146559620 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559620) == 48, "");

struct class_146559620;

struct class_146559620 *sub_143e2f960(void);

#ifdef __cplusplus
}
#endif
