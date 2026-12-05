#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561130 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561130_vtbl { FD_SLOTS_class_146561130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561130_vtbl) == 32, "");
#define FD_FIELDS_class_146561130 \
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
struct class_146561130 { union { struct class_146561130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561130 
#ifdef __cplusplus
struct class_146561130 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561130) == 312, "");

struct class_146561130;

extern const uint8_t g_146561130[];
extern uint8_t g_149935308[];
extern uint32_t g_14993530c;
extern uint64_t g_149935310;
extern uint8_t g_149935318[];
extern uint8_t g_149935398[];
extern uint32_t g_14993539c;
extern uint64_t g_1499353a0;
extern uint8_t g_1499353a8[];
extern uint8_t g_149935428[];
extern uint32_t g_14993542c;
extern uint64_t g_149935430;
extern uint8_t g_149935438[];

void sub_143f28620(void);

#ifdef __cplusplus
}
#endif
