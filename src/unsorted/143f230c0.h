#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561ca0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561ca0_vtbl { FD_SLOTS_class_146561ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561ca0_vtbl) == 32, "");
#define FD_FIELDS_class_146561ca0 \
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
struct class_146561ca0 { union { struct class_146561ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561ca0 
#ifdef __cplusplus
struct class_146561ca0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561ca0) == 312, "");

struct class_146561ca0;

extern const uint8_t g_146561ca0[];
extern uint8_t g_14993c298[];
extern uint32_t g_14993c29c;
extern uint64_t g_14993c2a0;
extern uint8_t g_14993c2a8[];
extern uint8_t g_14993c328[];
extern uint32_t g_14993c32c;
extern uint64_t g_14993c330;
extern uint8_t g_14993c338[];
extern uint8_t g_14993c3b8[];
extern uint32_t g_14993c3bc;
extern uint64_t g_14993c3c0;
extern uint8_t g_14993c3c8[];

void sub_143f230c0(void);

#ifdef __cplusplus
}
#endif
