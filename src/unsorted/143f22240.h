#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561e20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561e20_vtbl { FD_SLOTS_class_146561e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561e20_vtbl) == 32, "");
#define FD_FIELDS_class_146561e20 \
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
struct class_146561e20 { union { struct class_146561e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561e20 
#ifdef __cplusplus
struct class_146561e20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561e20) == 312, "");

struct class_146561e20;

extern const uint8_t g_146561e20[];
extern uint8_t g_14993cfb8[];
extern uint32_t g_14993cfbc;
extern uint64_t g_14993cfc0;
extern uint8_t g_14993cfc8[];
extern uint8_t g_14993d048[];
extern uint32_t g_14993d04c;
extern uint64_t g_14993d050;
extern uint8_t g_14993d058[];
extern uint8_t g_14993d0d8[];
extern uint32_t g_14993d0dc;
extern uint64_t g_14993d0e0;
extern uint8_t g_14993d0e8[];

void sub_143f22240(void);

#ifdef __cplusplus
}
#endif
