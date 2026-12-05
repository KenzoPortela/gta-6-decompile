#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563670 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563670_vtbl { FD_SLOTS_class_146563670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563670_vtbl) == 32, "");
#define FD_FIELDS_class_146563670 \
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
struct class_146563670 { union { struct class_146563670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563670 
#ifdef __cplusplus
struct class_146563670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563670) == 312, "");

struct class_146563670;

extern const uint8_t g_146563670[];
extern uint64_t g_14994c280;
extern uint8_t g_14994c288[];
extern uint32_t g_14994c28c;
extern uint64_t g_14994c290;
extern uint8_t g_14994c298[];
extern uint8_t g_14994c318[];
extern uint32_t g_14994c31c;
extern uint64_t g_14994c320;
extern uint8_t g_14994c328[];
extern uint8_t g_14994c3a8[];
extern uint32_t g_14994c3ac;
extern uint64_t g_14994c3b0;
extern uint8_t g_14994c3b8[];

void sub_143f17cf0(void);

#ifdef __cplusplus
}
#endif
