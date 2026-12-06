#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146545a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146545a90_vtbl { FD_SLOTS_class_146545a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545a90_vtbl) == 32, "");
#define FD_FIELDS_class_146545a90 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[5488]; \
    uint8_t f0x1580_8; \
    uint8_t _pad_0x1581[15]; \
    uint64_t f0x1590_64;
struct class_146545a90 { union { struct class_146545a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545a90 
#ifdef __cplusplus
struct class_146545a90 * ctor(); struct class_146545a90 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545a90) == 5528, "");

struct class_146545a90;

extern const uint8_t g_146545a90[];


#ifdef __cplusplus
}
#endif
