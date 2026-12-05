#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563470 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563470_vtbl { FD_SLOTS_class_146563470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563470_vtbl) == 32, "");
#define FD_FIELDS_class_146563470 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146563470 { union { struct class_146563470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563470 
#ifdef __cplusplus
struct class_146563470 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563470) == 312, "");

struct class_146563470;

extern const uint8_t g_146563470[];
extern uint64_t g_14994aed0;
extern uint8_t g_14994aed8[];
extern uint32_t g_14994aedc;
extern uint64_t g_14994aee0;
extern uint8_t g_14994aee8[];
extern uint8_t g_14994af68[];
extern uint32_t g_14994af6c;
extern uint64_t g_14994af70;
extern uint8_t g_14994af78[];
extern uint8_t g_14994aff8[];
extern uint32_t g_14994affc;
extern uint64_t g_14994b000;
extern uint8_t g_14994b008[];

void sub_143f187d0(void);

#ifdef __cplusplus
}
#endif
