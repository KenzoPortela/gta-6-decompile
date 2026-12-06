#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461adc50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461adc50_vtbl { FD_SLOTS_class_1461adc50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461adc50_vtbl) == 72, "");
#define FD_FIELDS_class_1461adc50 \
    uint64_t f0x8_64;
struct class_1461adc50 { union { struct class_1461adc50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461adc50 
#ifdef __cplusplus
int8_t vf7(); struct class_1461adc50 * ctor(); struct class_1461adc50 * vf0(uint32_t a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461adc50) == 16, "");

struct class_1461adc50;

extern const uint8_t g_1461adc50[];

struct class_1461adc50 *sub_141718240(void);

#ifdef __cplusplus
}
#endif
