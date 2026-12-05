#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565110 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565110_vtbl { FD_SLOTS_class_146565110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565110_vtbl) == 32, "");
#define FD_FIELDS_class_146565110 \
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
struct class_146565110 { union { struct class_146565110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565110 
#ifdef __cplusplus
struct class_146565110 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565110) == 312, "");

struct class_146565110;

extern const uint8_t g_146565110[];
extern uint64_t g_14995cf90;
extern uint8_t g_14995cf98[];
extern uint32_t g_14995cf9c;
extern uint64_t g_14995cfa0;
extern uint8_t g_14995cfa8[];
extern uint8_t g_14995d028[];
extern uint32_t g_14995d02c;
extern uint64_t g_14995d030;
extern uint8_t g_14995d038[];
extern uint8_t g_14995d0b8[];
extern uint32_t g_14995d0bc;
extern uint64_t g_14995d0c0;
extern uint8_t g_14995d0c8[];

void sub_143f0cde0(void);

#ifdef __cplusplus
}
#endif
