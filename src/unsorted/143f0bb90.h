#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465653d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465653d0_vtbl { FD_SLOTS_class_1465653d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465653d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465653d0 \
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
struct class_1465653d0 { union { struct class_1465653d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465653d0 
#ifdef __cplusplus
struct class_1465653d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465653d0) == 312, "");

struct class_1465653d0;

extern const uint8_t g_1465653d0[];
extern uint64_t g_14995e9d0;
extern uint8_t g_14995e9d8[];
extern uint32_t g_14995e9dc;
extern uint64_t g_14995e9e0;
extern uint8_t g_14995e9e8[];
extern uint8_t g_14995ea68[];
extern uint32_t g_14995ea6c;
extern uint64_t g_14995ea70;
extern uint8_t g_14995ea78[];
extern uint8_t g_14995eaf8[];
extern uint32_t g_14995eafc;
extern uint64_t g_14995eb00;
extern uint8_t g_14995eb08[];

void sub_143f0bb90(void);

#ifdef __cplusplus
}
#endif
