#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465625c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465625c0_vtbl { FD_SLOTS_class_1465625c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465625c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465625c0 \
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
struct class_1465625c0 { union { struct class_1465625c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465625c0 
#ifdef __cplusplus
struct class_1465625c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465625c0) == 312, "");

struct class_1465625c0;

extern const uint8_t g_1465625c0[];
extern uint64_t g_149941e70;
extern uint8_t g_149941e78[];
extern uint32_t g_149941e7c;
extern uint64_t g_149941e80;
extern uint8_t g_149941e88[];
extern uint8_t g_149941f08[];
extern uint32_t g_149941f0c;
extern uint64_t g_149941f10;
extern uint8_t g_149941f18[];
extern uint8_t g_149941f98[];
extern uint32_t g_149941f9c;
extern uint64_t g_149941fa0;
extern uint8_t g_149941fa8[];

void sub_143f1ee40(void);

#ifdef __cplusplus
}
#endif
