#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561090 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561090_vtbl { FD_SLOTS_class_146561090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561090_vtbl) == 32, "");
#define FD_FIELDS_class_146561090 \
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
struct class_146561090 { union { struct class_146561090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561090 
#ifdef __cplusplus
struct class_146561090 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561090) == 312, "");

struct class_146561090;

extern const uint8_t g_146561090[];
extern uint8_t g_149934c78[];
extern uint32_t g_149934c7c;
extern uint64_t g_149934c80;
extern uint8_t g_149934c88[];
extern uint8_t g_149934d08[];
extern uint32_t g_149934d0c;
extern uint64_t g_149934d10;
extern uint8_t g_149934d18[];
extern uint8_t g_149934d98[];
extern uint32_t g_149934d9c;
extern uint64_t g_149934da0;
extern uint8_t g_149934da8[];

void sub_143f28c80(void);

#ifdef __cplusplus
}
#endif
